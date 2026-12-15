// 功能：功能未能确认；可见对 getenv、strtoul 的调用。
// rea decompile_all
// name: blkid_init_debug
// address: 0x10ad60
// body: available
// range: 0x10ad60-0x10b063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong blkid_init_debug(ulong param_1)

{
  FILE *pFVar1;
  int iVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  __pid_t _Var5;
  uint uVar6;
  __gid_t _Var7;
  __gid_t _Var8;
  char *pcVar9;
  ulong uVar10;
  char *__ptr;
  undefined **ppuVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined8 local_10;
  char *local_8;
  
  if (DAT_00150b0c != 0) {
    return param_1;
  }
  uVar6 = (uint)param_1;
  if (uVar6 == 0) {
    pcVar9 = getenv("LIBBLKID_DEBUG");
  }
  else {
    pcVar9 = (char *)0x0;
  }
  uVar13 = DAT_00150b0c & 2;
  if ((DAT_00150b0c >> 1 & 1) == 0) {
    if (uVar6 == 0 && pcVar9 != (char *)0x0) {
      uVar10 = strtoul(pcVar9,&local_8,0);
      uVar6 = (uint)uVar10;
      if (local_8 != (char *)0x0) {
        if (*local_8 == '\0') {
          iVar2 = strcmp(local_8,"all");
          if (iVar2 == 0) {
            uVar6 = 0xffff;
          }
        }
        else {
          __ptr = strdup(pcVar9);
          pcVar9 = __ptr;
          if (__ptr == (char *)0x0) {
            uVar6 = 0;
          }
          else {
            while (pcVar9 = strtok_r(pcVar9,",",&local_8), pcVar9 != (char *)0x0) {
              ppuVar11 = &PTR_s_cache_00136b5d_0x1a_0014c120;
              do {
                ppuVar12 = ppuVar11;
                if (ppuVar12[-3] == (char *)0x0) goto LAB_0010ae30;
                iVar2 = strcmp(pcVar9,ppuVar12[-3]);
                ppuVar11 = ppuVar12 + 3;
              } while (iVar2 != 0);
              uVar13 = uVar13 | *(uint *)(ppuVar12 + -2);
              if (uVar13 == 0xffff) break;
LAB_0010ae30:
              pcVar9 = local_8;
            }
            free(__ptr);
            uVar6 = uVar13;
          }
        }
      }
    }
    DAT_00150b0c = uVar6;
  }
  if (DAT_00150b0c == 0) {
    DAT_00150b0c = 2;
    goto LAB_0010af9c;
  }
  _Var3 = getuid();
  _Var4 = geteuid();
  if (_Var3 == _Var4) {
    _Var7 = getgid();
    _Var8 = getegid();
    if (_Var7 != _Var8) goto LAB_0010ae94;
  }
  else {
LAB_0010ae94:
    pFVar1 = _stderr;
    DAT_00150b0c = DAT_00150b0c | 0x1000000;
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: don\'t print memory addresses (SUID executable).\n",_Var5,"libblkid");
  }
  DAT_00150b0c = DAT_00150b0c | 2;
  if (1 < DAT_00150b0c - 2) {
    local_10 = 0;
    local_8 = (char *)0x0;
    blkid_get_library_version(&local_10);
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 1 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","INIT");
      FUN_0010acc4("library debug mask: 0x%04x",DAT_00150b0c);
    }
    pFVar1 = _stderr;
    if ((DAT_00150b0c >> 1 & 1) != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","INIT");
      FUN_0010acc4("library version: %s [%s]",local_10,local_8);
    }
  }
LAB_0010af9c:
  uVar10 = (ulong)DAT_00150b0c;
  if ((DAT_00150b0c & 1) != 0) {
    uVar6 = fprintf(_stderr,"Available \"%s=<name>[,...]|<mask>\" debug masks:\n","LIBBLKID_DEBUG");
    uVar10 = (ulong)uVar6;
    for (ppuVar11 = &PTR_DAT_0014c108; *ppuVar11 != (char *)0x0; ppuVar11 = ppuVar11 + 3) {
      if (ppuVar11[2] != (char *)0x0) {
        uVar6 = fprintf(_stderr,"   %-8s [0x%04x] : %s\n",*ppuVar11,*(uint *)(ppuVar11 + 1),
                        ppuVar11[2]);
        uVar10 = (ulong)uVar6;
      }
    }
  }
  return uVar10;
}

