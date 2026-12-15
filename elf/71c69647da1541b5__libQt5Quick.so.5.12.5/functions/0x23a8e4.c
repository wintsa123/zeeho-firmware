// 功能：功能未能确认；可见对 QEasingCurve::QEasingCurve 的调用。
// rea decompile_all
// name: FUN_0023a8e4
// address: 0x23a8e4
// body: available
// range: 0x23a8e4-0x23a987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a8e4(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  
  for (lVar6 = 0; param_2 - param_1 != lVar6; lVar6 = lVar6 + 8) {
    puVar2 = operator_new(0x40);
    puVar3 = *(undefined4 **)(param_3 + lVar6);
    uVar7 = *(undefined8 *)(puVar3 + 2);
    uVar5 = *(undefined8 *)(puVar3 + 8);
    uVar4 = *(undefined8 *)(puVar3 + 0xc);
    *puVar2 = *puVar3;
    puVar2[1] = puVar3[1];
    *(undefined8 *)(puVar2 + 2) = uVar7;
    uVar1 = puVar3[6];
    uVar7 = *(undefined8 *)(puVar3 + 4);
    *(undefined8 *)(puVar2 + 8) = uVar5;
    uVar5 = *(undefined8 *)(puVar3 + 10);
    *(undefined8 *)(puVar2 + 4) = uVar7;
    puVar2[6] = uVar1;
    *(undefined8 *)(puVar2 + 10) = uVar5;
    *(undefined8 *)(puVar2 + 0xc) = uVar4;
    QEasingCurve::QEasingCurve((QEasingCurve *)(puVar2 + 0xe),(QEasingCurve *)(puVar3 + 0xe));
    *(undefined4 **)(param_1 + lVar6) = puVar2;
  }
  return;
}

