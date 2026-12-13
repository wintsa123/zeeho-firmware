// 功能：功能未能确认；可见对 asn1_length_der、memcpy 的调用。
// rea decompile_all
// name: asn1_encode_simple_der
// address: 0x104a24
// body: available
// range: 0x104a24-0x104b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
asn1_encode_simple_der(uint param_1,long param_2,undefined4 param_3,void *param_4,uint *param_5)

{
  long lVar1;
  undefined8 uVar2;
  ulong extraout_x8;
  undefined1 auStack_20 [8];
  int local_18;
  int local_14;
  undefined1 auStack_10 [16];
  
  if (((param_2 != 0) && (param_1 != 0)) && (param_1 <= DAT_0011e180)) {
    lVar1 = (ulong)param_1 * 0x10;
    if ((*(long *)(&DAT_0011da18 + lVar1) != 0) && (*(int *)(&DAT_0011da14 + lVar1) == 0)) {
      FUN_00104818(param_3,0,*(undefined4 *)(&DAT_0011da10 + lVar1),auStack_20,&local_18);
      asn1_length_der(extraout_x8 & 0xffffffff,auStack_10,&local_14);
      if ((local_18 < 1) || (local_14 < 1)) {
        uVar2 = 7;
      }
      else if (*param_5 < (uint)(local_18 + local_14)) {
        uVar2 = 0xc;
      }
      else {
        memcpy(param_4,auStack_20,(long)local_18);
        memcpy((void *)((long)param_4 + (long)local_18),auStack_10,(long)local_14);
        uVar2 = 0;
        *param_5 = local_18 + local_14;
      }
      return uVar2;
    }
  }
  return 7;
}

