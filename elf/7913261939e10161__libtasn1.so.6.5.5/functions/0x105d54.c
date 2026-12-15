// 功能：功能未能确认；可见对 asn1_get_tag_der、asn1_get_length_der 的调用。
// rea decompile_all
// name: FUN_00105d54
// address: 0x105d54
// body: available
// range: 0x105d54-0x105e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00105d54(uint param_1,long param_2,int param_3,long *param_4,undefined4 *param_5,uint param_6)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  byte local_11;
  int local_10;
  int local_c;
  ulong local_8;
  
  if ((param_2 == 0 || param_3 == 0) || (param_1 == 0)) {
    return 7;
  }
  if (((DAT_0011e180 < param_1) ||
      (lVar3 = (ulong)param_1 * 0x10, *(long *)(&DAT_0011da18 + lVar3) == 0)) ||
     (8 < param_1 - 0x1b && param_1 != 7)) {
    return 7;
  }
  uVar1 = *(uint *)(&DAT_0011da14 + lVar3);
  local_11 = (byte)uVar1;
  if ((uVar1 & 0xff) != 0) {
    return 7;
  }
  if ((param_6 & 1) != 0) {
    uVar2 = asn1_get_tag_der(param_2,param_3,&local_11,&local_10,&local_8);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if (uVar1 != local_11) {
      return 4;
    }
    if (*(uint *)(&DAT_0011da10 + lVar3) != local_8) {
      return 4;
    }
    param_2 = param_2 + local_10;
    param_3 = param_3 - local_10;
    if (param_3 < 1) {
      return 4;
    }
  }
  lVar3 = asn1_get_length_der(param_2,param_3,&local_c);
  if ((lVar3 < 0) || (param_3 - local_c < 1)) {
    return 4;
  }
  *param_5 = (int)lVar3;
  *param_4 = param_2 + local_c;
  return 0;
}

