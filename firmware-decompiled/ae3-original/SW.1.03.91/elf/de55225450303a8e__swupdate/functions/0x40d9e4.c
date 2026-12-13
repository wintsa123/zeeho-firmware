// 功能：功能未能确认；可见对 builtin_strncpy、strncmp 的调用。
// rea decompile_all
// name: FUN_0040d9e4
// address: 0x40d9e4
// body: available
// range: 0x40d9e4-0x40dc23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040d9e4(long param_1,char param_2)

{
  char *__s2;
  int iVar1;
  int *piVar2;
  char *param5;
  ssize_t sVar3;
  undefined8 uVar4;
  uchar local_8aa;
  uchar local_8a9;
  char *local_8a8;
  char local_8a0 [32];
  undefined1 auStack_880 [16];
  uint local_870;
  char acStack_800 [2048];
  
  __s2 = (char *)(param_1 + 0x518);
  local_8a8 = (char *)0x0;
  builtin_strncpy(local_8a0,"/sys/class/block/%s/force_ro",0x1d);
  iVar1 = strncmp("/dev/",__s2,5);
  if (iVar1 != 0) {
    return 0;
  }
  uVar4 = 0;
  iVar1 = FUN_004077d0(__s2,auStack_880);
  if (iVar1 == -1) {
    if (DAT_004374f8 < 5) {
      return 0;
    }
    piVar2 = __errno_location();
    param5 = strerror(*piVar2);
    snprintf(acStack_800,0x800,"[%s] : stat for device %s failed: %s","blkprotect",__s2,param5);
    FUN_0040a164(2,0,5,acStack_800);
    return 0;
  }
  if ((local_870 & 0xf000) != 0x6000) {
    return 0;
  }
  iVar1 = asprintf(&local_8a8,local_8a0,param_1 + 0x51d);
  if (iVar1 < 0) {
    uVar4 = 0xfffffff4;
    goto LAB_0040dbb8;
  }
  iVar1 = access(local_8a8,2);
  if (iVar1 == -1) goto LAB_0040dbb8;
  iVar1 = open64(local_8a8,2);
  if (iVar1 == -1) {
    uVar4 = 0xfffffff7;
    goto LAB_0040dbb8;
  }
  sVar3 = read(iVar1,&local_8aa,1);
  if (sVar3 == 1) {
    local_8a9 = (param_2 != '\0') + '0';
    if (local_8aa != local_8a9) {
      sVar3 = write(iVar1,&local_8a9,1);
      if (sVar3 != 1) goto LAB_0040dbc8;
      if (4 < DAT_004374f8) {
        snprintf(acStack_800,0x800,"[%s] : Device %s: changed force_ro to %c","blkprotect",__s2,
                 local_8a9);
        FUN_0040a164(2,0,5,acStack_800);
      }
      uVar4 = 1;
    }
  }
  else {
LAB_0040dbc8:
    if (4 < DAT_004374f8) {
      snprintf(acStack_800,0x800,"[%s] : Device %s: changing force_ro mode failed!","blkprotect",
               __s2);
      FUN_0040a164(2,0,5,acStack_800);
    }
    uVar4 = 0xfffffffb;
  }
  close(iVar1);
LAB_0040dbb8:
  if (local_8a8 == (char *)0x0) {
    return uVar4;
  }
  free(local_8a8);
  return uVar4;
}

