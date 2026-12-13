// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0041a8e8
// address: 0x41a8e8
// body: available
// range: 0x41a8e8-0x41aa03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0041a8e8(undefined8 param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  byte *local_40;
  long local_38;
  byte abStack_30 [16];
  byte *local_20;
  long lStack_18;
  byte abStack_10 [16];
  
  FUN_0040cdd8(local_60,"Transfer-Encoding");
                    /* try { // try from 0041a91c to 0041a92b has its CatchHandler @ 0041aa04 */
  uVar3 = FUN_00419e48(param_1,local_60,"",0);
  FUN_0040cdd8(&local_40,uVar3);
                    /* try { // try from 0041a938 to 0041a93b has its CatchHandler @ 0041aa24 */
  FUN_0040cdd8(&local_20,"chunked");
  uVar3 = 0;
  if (lStack_18 == local_38) {
    if (local_40 == local_40 + lStack_18) {
LAB_0041a9f4:
      uVar3 = 1;
    }
    else if ((&DAT_00449828)[(int)(uint)*local_20] == (&DAT_00449828)[(int)(uint)*local_40]) {
      lVar4 = 1;
      do {
        if (lStack_18 == lVar4) goto LAB_0041a9f4;
        pbVar1 = local_40 + lVar4;
        pbVar2 = local_20 + lVar4;
        lVar4 = lVar4 + 1;
      } while ((&DAT_00449828)[(int)(uint)*pbVar1] == (&DAT_00449828)[(int)(uint)*pbVar2]);
      uVar3 = 0;
    }
  }
  if (local_20 != abStack_10) {
    operator_delete(local_20);
  }
  if (local_40 != abStack_30) {
    operator_delete(local_40);
  }
  if (local_60[0] != auStack_50) {
    operator_delete(local_60[0]);
  }
  return uVar3;
}

