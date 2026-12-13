// 功能：功能未能确认；可见对 getenv、isatty 的调用。
// rea decompile_all
// name: FUN_0012cc50
// address: 0x12cc50
// body: available
// range: 0x12cc50-0x12cf53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012cc50(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 __fd;
  char *__s1;
  char *pcVar4;
  char *__ptr;
  int *piVar5;
  undefined1 local_98 [8];
  undefined1 auStack_90 [144];
  
  __s1 = getenv("PAGER");
  iVar2 = isatty(1);
  if (iVar2 == 0) {
    return;
  }
  if (__s1 == (char *)0x0) {
    __s1 = "less";
  }
  else {
    if (*__s1 == '\0') {
      return;
    }
    iVar2 = strcmp(__s1,"cat");
    if (iVar2 == 0) {
      return;
    }
  }
  if (*__s1 == '/') {
    iVar2 = access(__s1,1);
    bVar1 = iVar2 == 0;
  }
  else {
    pcVar4 = getenv("PATH");
    if (pcVar4 == (char *)0x0) {
      return;
    }
    __ptr = strdup(pcVar4);
    pcVar4 = __ptr;
    if (__ptr == (char *)0x0) {
      pcVar4 = (char *)err(1,"cannot duplicate string");
    }
    while (pcVar4 = strtok(pcVar4,":"), pcVar4 != (char *)0x0) {
      iVar2 = open64(pcVar4,0x80000);
      if (-1 < iVar2) {
        iVar3 = faccessat(iVar2,__s1,1,0);
        close(iVar2);
        if (iVar3 == 0) {
          bVar1 = true;
          goto LAB_0012cd5c;
        }
      }
      pcVar4 = (char *)0x0;
    }
    bVar1 = false;
LAB_0012cd5c:
    free(__ptr);
  }
  if (!bVar1) {
    return;
  }
  DAT_00154eb0 = &PTR_DAT_00154e80;
  DAT_00154ebc = -1;
  DAT_001551d0 = FUN_0012cbb8;
  DAT_00154e90 = __s1;
  if ((DAT_001551c8 & 1) != 0) goto LAB_0012ce30;
  iVar2 = pipe((int *)local_98);
  if (iVar2 < 0) {
    local_98._4_4_ = DAT_00154ec0;
    if (DAT_00154ec0 < 1) {
      return;
    }
  }
  else {
    DAT_00154ebc = local_98._4_4_;
    while( true ) {
      fflush((FILE *)0x0);
      DAT_00154eb8 = fork();
      if (DAT_00154eb8 != 0) break;
      if (bVar1) {
        dup2(local_98._0_4_,0);
        close(local_98._0_4_);
        __fd = local_98._4_4_;
LAB_0012cdec:
        close(__fd);
      }
      else if (0 < DAT_00154ebc) {
        dup2(DAT_00154ebc,0);
        __fd = DAT_00154ebc;
        goto LAB_0012cdec;
      }
      (*DAT_001551d0)();
      execvp(*DAT_00154eb0,DAT_00154eb0);
      piVar5 = __errno_location();
      err((*piVar5 == 2) + '~',"failed to execute %s",*DAT_00154eb0);
LAB_0012ce30:
      bVar1 = false;
    }
    if (-1 < DAT_00154eb8) {
      if ((bVar1) || (local_98._0_4_ = DAT_00154ebc, DAT_00154ebc != 0)) {
        close(local_98._0_4_);
      }
      dup2(DAT_00154ebc,1);
      iVar2 = isatty(2);
      if (iVar2 != 0) {
        dup2(DAT_00154ebc,2);
      }
      close(DAT_00154ebc);
      memset(auStack_90,0,0x90);
      local_98 = (undefined1  [8])FUN_0012cb94;
      sigaction(2,(sigaction *)local_98,(sigaction *)&DAT_00154ed0);
      sigaction(1,(sigaction *)local_98,(sigaction *)&DAT_00154f68);
      sigaction(0xf,(sigaction *)local_98,(sigaction *)&DAT_00155000);
      sigaction(3,(sigaction *)local_98,(sigaction *)&DAT_00155098);
      sigaction(0xd,(sigaction *)local_98,(sigaction *)&DAT_00155130);
      return;
    }
    if (bVar1) {
      close(local_98._0_4_);
    }
    else {
      local_98._4_4_ = DAT_00154ebc;
      if (DAT_00154ebc == 0) {
        return;
      }
    }
  }
  close(local_98._4_4_);
  return;
}

