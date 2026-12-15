// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_004440d8
// address: 0x4440d8
// body: available
// range: 0x4440d8-0x444187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x444184 to 0x420420 FUN_00420420 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004440d8(undefined8 param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  byte *pbVar5;
  byte *pbVar4;
  ulong uVar6;
  
  puVar3 = operator_new(0x50);
  lVar1 = *param_3;
  lVar2 = param_3[1];
  *puVar3 = 0;
  puVar3[1] = puVar3 + 3;
                    /* try { // try from 00444118 to 0044411b has its CatchHandler @ 00444188 */
  FUN_00441d10(puVar3 + 1,lVar1,lVar1 + lVar2);
  lVar1 = *param_4;
  lVar2 = param_4[1];
  puVar3[5] = puVar3 + 7;
                    /* try { // try from 00444130 to 00444133 has its CatchHandler @ 00444198 */
  FUN_00441d10(puVar3 + 5,lVar1,lVar1 + lVar2);
  uVar6 = 0;
  if (puVar3[2] != 0) {
    uVar6 = 0;
    pbVar5 = (byte *)puVar3[1];
    do {
      pbVar4 = pbVar5 + 1;
      uVar6 = uVar6 * 0x21 & 0x3ffffffffffffff ^ (ulong)(byte)(&DAT_00449828)[(int)(uint)*pbVar5];
      pbVar5 = pbVar4;
    } while (pbVar4 != (byte *)puVar3[1] + puVar3[2]);
  }
  FUN_00420420(param_1,0,uVar6,puVar3);
  return;
}

