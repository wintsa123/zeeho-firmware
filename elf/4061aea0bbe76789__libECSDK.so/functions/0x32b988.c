// 功能：功能未能确认；函数体调用了 FUN_00332af0、FUN_00345ee0。
// rea decompile_all
// name: FUN_0032b988
// address: 0x32b988
// body: available
// range: 0x32b988-0x32bae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_0032b988(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_18 [24];
  
  lVar1 = *(long *)(param_1 + 0x10a8);
  auVar9 = FUN_00332af0();
  if (*(long *)(param_1 + 0xd0) != 0) {
    FUN_00345ee0(param_1,5,2);
  }
  FUN_00345670(lVar1,auStack_18);
  lVar2 = FUN_00345680(auStack_18);
  if (lVar2 == 0) {
    plVar8 = (long *)0x0;
  }
  else {
    plVar8 = (long *)0x0;
    lVar6 = -1;
    lVar7 = 0;
    do {
      lVar2 = *(long *)(lVar2 + 0x18);
      for (puVar4 = *(undefined8 **)(lVar2 + 0x10); puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[2]) {
        plVar5 = (long *)*puVar4;
        if ((plVar5[0x8a] == 0) && (*plVar5 == 0)) {
          lVar3 = FUN_00332b58(auVar9._0_8_,auVar9._8_8_,plVar5[0x4c],plVar5[0x4d]);
          if (lVar6 < lVar3) {
            lVar6 = lVar3;
            lVar7 = lVar2;
            plVar8 = plVar5;
          }
        }
      }
      lVar2 = FUN_00345680(auStack_18);
    } while (lVar2 != 0);
    if (plVar8 != (long *)0x0) {
      FUN_0032b168(lVar7,plVar8);
      *(long *)(lVar1 + 0x30) = *(long *)(lVar1 + 0x30) + -1;
      *plVar8 = param_1;
    }
  }
  if (*(long *)(param_1 + 0xd0) != 0) {
    FUN_00345f40(param_1,5);
  }
  return plVar8;
}

