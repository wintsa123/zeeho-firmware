// 功能：功能未能确认；可见对 CsrBtScHasOobDataFor、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtScCombineOobData
// address: 0x3d4b6c
// body: available
// range: 0x3d4b6c-0x3d4c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint CsrBtScCombineOobData(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *in_x4;
  undefined8 *in_x5;
  undefined8 *puVar7;
  
  uVar2 = CsrBtScHasOobDataFor();
  if ((uVar2 & 0xff) != 0) {
    if ((*(long *)(param_1 + 0x1a8) == 0) && (*(long *)(param_1 + 0x1b8) == 0)) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = (undefined8 *)CsrPmemAlloc(0x20);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
    }
    *in_x4 = puVar3;
    if ((*(long *)(param_1 + 0x1b0) == 0) && (*(long *)(param_1 + 0x1c0) == 0)) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x20);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
    }
    *in_x5 = puVar4;
    puVar5 = puVar4;
    puVar7 = puVar3;
    if ((uVar2 & 1) != 0) {
      puVar6 = *(undefined8 **)(param_1 + 0x1a8);
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = puVar6[1];
        puVar7 = puVar3 + 2;
        *puVar3 = *puVar6;
        puVar3[1] = uVar1;
      }
      puVar3 = *(undefined8 **)(param_1 + 0x1b0);
      if (puVar3 != (undefined8 *)0x0) {
        uVar1 = puVar3[1];
        puVar5 = puVar4 + 2;
        *puVar4 = *puVar3;
        puVar4[1] = uVar1;
      }
    }
    if (((uVar2 & 0xff) >> 1 & 1) != 0) {
      puVar3 = *(undefined8 **)(param_1 + 0x1b8);
      if (puVar3 != (undefined8 *)0x0) {
        uVar1 = puVar3[1];
        *puVar7 = *puVar3;
        puVar7[1] = uVar1;
      }
      puVar3 = *(undefined8 **)(param_1 + 0x1c0);
      if (puVar3 != (undefined8 *)0x0) {
        uVar1 = puVar3[1];
        *puVar5 = *puVar3;
        puVar5[1] = uVar1;
      }
    }
  }
  return uVar2 & 0xff;
}

