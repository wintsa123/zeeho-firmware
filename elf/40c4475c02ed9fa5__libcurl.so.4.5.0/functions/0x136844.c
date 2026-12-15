// 功能：功能未能确认；函数体调用了 FUN_0010af94、FUN_001298b0。
// rea decompile_all
// name: FUN_00136844
// address: 0x136844
// body: available
// range: 0x136844-0x136973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00136844(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_18 [24];
  
  lVar6 = *(long *)(param_1 + 0x10e0);
  auVar9 = FUN_0010af94();
  if (*(long *)(param_1 + 0xe8) != 0) {
    FUN_001298b0(param_1,5,2);
  }
  lVar7 = 0;
  plVar3 = (long *)0x0;
  lVar8 = -1;
  FUN_00125914(lVar6,auStack_18);
  lVar1 = FUN_00125924(auStack_18);
  while (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + 0x18);
    for (puVar5 = *(undefined8 **)(lVar1 + 0x10); puVar5 != (undefined8 *)0x0;
        puVar5 = (undefined8 *)puVar5[2]) {
      plVar4 = (long *)*puVar5;
      if ((plVar4[0x8c] + plVar4[0x90] == 0) && (*plVar4 == 0)) {
        lVar2 = FUN_0010afdc(auVar9._0_8_,auVar9._8_8_,plVar4[0x47],plVar4[0x48]);
        if (lVar8 < lVar2) {
          plVar3 = plVar4;
          lVar7 = lVar1;
          lVar8 = lVar2;
        }
      }
    }
    lVar1 = FUN_00125924(auStack_18);
  }
  if (plVar3 != (long *)0x0) {
    FUN_00136160(lVar7,plVar3);
    *(long *)(lVar6 + 0x30) = *(long *)(lVar6 + 0x30) + -1;
    *plVar3 = param_1;
  }
  if (*(long *)(param_1 + 0xe8) != 0) {
    FUN_00129900(param_1,5);
  }
  return plVar3;
}

