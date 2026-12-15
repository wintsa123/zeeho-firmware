// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_004077d4
// address: 0x4077d4
// body: available
// range: 0x4077d4-0x40792b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004077d4(long param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  uint param3;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  long local_10;
  long lStack_8;
  
  iVar2 = FUN_00406838(*param_2,param_2[0x38],param_4);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_00406838(*param_2,param_2[0x38],param_4 + param_5 + -1);
  if (iVar2 != 0) {
    return iVar2;
  }
  local_10 = (long)param_4 * (long)(int)param_2[0x39];
  lStack_8 = (long)(int)param_2[0x39] * (long)param_5;
  if ((*(byte *)(param_1 + 0x68) >> 1 & 1) == 0) {
    iVar2 = ioctl(param_3,0x40104d14,&local_10);
    if (iVar2 == 0) {
      return 0;
    }
    piVar3 = __errno_location();
    if ((*piVar3 != 0x19) || (bVar1 = *(byte *)(param_1 + 0x68), (bVar1 & 6) != 0)) {
      pcVar4 = "MEMERASE64";
      goto LAB_00407884;
    }
    *(byte *)(param_1 + 0x68) = bVar1 & 0xf8 | bVar1 & 1 | 2;
  }
  if (0xffffffff < (ulong)(local_10 + lStack_8)) {
    param3 = 0;
    if (param_2[0x39] != 0) {
      param3 = 0xffffffff / (uint)param_2[0x39];
    }
    fprintf(stderr,"%s: error!: this system can address only %u eraseblocks\n","libmtd",param3);
    piVar3 = __errno_location();
    *piVar3 = 0x16;
    return -1;
  }
  local_18 = (undefined4)local_10;
  uStack_14 = (undefined4)lStack_8;
  iVar2 = ioctl(param_3,0x40084d02,&local_18);
  if (-1 < iVar2) {
    return 0;
  }
  pcVar4 = "MEMERASE";
LAB_00407884:
  iVar2 = FUN_00406894(*param_2,param_4,pcVar4);
  return iVar2;
}

