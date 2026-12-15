// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_004118c0
// address: 0x4118c0
// body: available
// range: 0x4118c0-0x411ac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004118c0(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if (*param_1 == 0) {
    if (param_1[1] == 1) {
      param_1[6] = 0;
      *param_1 = (long)(param_1 + 6);
    }
    else {
      lVar5 = FUN_0040bce8();
      *param_1 = lVar5;
    }
  }
  plVar6 = *(long **)(param_2 + 0x10);
  if (plVar6 != (long *)0x0) {
    puVar8 = *(undefined8 **)*param_3;
    if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 00411aac to 00411aaf has its CatchHandler @ 00411b04 */
      puVar8 = (undefined8 *)FUN_0040c3b8(plVar6 + 1);
    }
    else {
      *(undefined8 *)*param_3 = *puVar8;
      *puVar8 = 0;
      if ((undefined8 *)puVar8[5] != puVar8 + 7) {
        operator_delete((undefined8 *)puVar8[5]);
      }
      if ((undefined8 *)puVar8[1] != puVar8 + 3) {
        operator_delete((undefined8 *)puVar8[1]);
      }
      puVar8[1] = puVar8 + 3;
                    /* try { // try from 0041195c to 0041195f has its CatchHandler @ 00411b48 */
      FUN_0040bb60(puVar8 + 1,plVar6[1],plVar6[1] + plVar6[2]);
      puVar8[5] = puVar8 + 7;
                    /* try { // try from 00411974 to 00411977 has its CatchHandler @ 00411ac8 */
      FUN_0040bb60(puVar8 + 5,plVar6[5],plVar6[5] + plVar6[6]);
    }
    lVar5 = *param_1;
    puVar8[9] = plVar6[9];
    param_1[2] = (long)puVar8;
    uVar3 = param_1[1];
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = (ulong)puVar8[9] / uVar3;
    }
    *(long **)(lVar5 + (puVar8[9] - uVar1 * uVar3) * 8) = param_1 + 2;
    for (plVar6 = (long *)*plVar6; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      puVar7 = *(undefined8 **)*param_3;
      if (puVar7 == (undefined8 *)0x0) {
                    /* try { // try from 00411a54 to 00411a57 has its CatchHandler @ 00411b04 */
        puVar7 = (undefined8 *)FUN_0040c3b8(plVar6 + 1);
      }
      else {
        *(undefined8 *)*param_3 = *puVar7;
        *puVar7 = 0;
        if ((undefined8 *)puVar7[5] != puVar7 + 7) {
          operator_delete((undefined8 *)puVar7[5]);
        }
        if ((undefined8 *)puVar7[1] != puVar7 + 3) {
          operator_delete((undefined8 *)puVar7[1]);
        }
        puVar7[1] = puVar7 + 3;
                    /* try { // try from 004119f8 to 004119fb has its CatchHandler @ 00411af4 */
        FUN_0040bb60(puVar7 + 1,plVar6[1],plVar6[1] + plVar6[2]);
        puVar7[5] = puVar7 + 7;
                    /* try { // try from 00411a10 to 00411a13 has its CatchHandler @ 00411b28 */
        FUN_0040bb60(puVar7 + 5,plVar6[5],plVar6[5] + plVar6[6]);
      }
      lVar5 = *param_1;
      *puVar8 = puVar7;
      uVar3 = plVar6[9];
      puVar7[9] = uVar3;
      uVar4 = param_1[1];
      uVar1 = 0;
      if (uVar4 != 0) {
        uVar1 = uVar3 / uVar4;
      }
      lVar2 = uVar3 - uVar1 * uVar4;
      if (*(long *)(lVar5 + lVar2 * 8) == 0) {
        *(undefined8 **)(lVar5 + lVar2 * 8) = puVar8;
      }
      puVar8 = puVar7;
    }
  }
  return;
}

