// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 0x1310 处的操作。
// rea decompile_all
// name: FUN_00126b44
// address: 0x126b44
// body: available
// range: 0x126b44-0x126ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00126b44(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  undefined1 auVar11 [16];
  
  lVar6 = *(long *)(param_1 + 0xd8);
  if (lVar6 != 0) {
    auVar11 = FUN_0010af94();
    lVar7 = param_2 / 1000 + auVar11._0_8_;
    uVar1 = auVar11._8_4_ + ((int)param_2 + (int)(param_2 / 1000) * -1000) * 1000;
    uVar8 = auVar11._8_8_ & 0xffffffff00000000 | (ulong)uVar1;
    if (999999 < (int)uVar1) {
      lVar7 = lVar7 + 1;
      uVar8 = auVar11._8_8_ & 0xffffffff00000000 | (ulong)(uVar1 - 1000000);
    }
    FUN_001259c0(param_1,(ulong)param_3);
    lVar3 = (ulong)param_3 * 0x30;
    lVar4 = param_1 + lVar3;
    lVar3 = param_1 + lVar3 + 0x12e8;
    *(long *)(lVar4 + 0x1300) = lVar7;
    *(ulong *)(lVar4 + 0x1308) = uVar8;
    *(uint *)(lVar4 + 0x1310) = param_3;
    lVar4 = FUN_001253bc(param_1 + 0x12c8);
    if (lVar4 == 0) {
      plVar10 = (long *)0x0;
    }
    else {
      plVar2 = *(long **)(param_1 + 0x12c8);
      plVar10 = (long *)0x0;
      while ((plVar9 = plVar2, plVar9 != (long *)0x0 &&
             (lVar4 = FUN_0010afdc(*(undefined8 *)(*plVar9 + 0x18),*(undefined8 *)(*plVar9 + 0x20),
                                   *(undefined8 *)(lVar3 + 0x18),*(undefined8 *)(lVar3 + 0x20)),
             lVar4 < 1))) {
        plVar2 = (long *)plVar9[2];
        plVar10 = plVar9;
      }
    }
    FUN_00125288(param_1 + 0x12c8,plVar10,lVar3,lVar3);
    if ((*(long *)(param_1 + 0x1280) != 0) || (*(int *)(param_1 + 0x1288) != 0)) {
      lVar4 = FUN_0010afdc(lVar7,uVar8,*(undefined8 *)(param_1 + 0x1280),
                           *(undefined8 *)(param_1 + 0x1288));
      if (0 < lVar4) {
        return;
      }
      FUN_0012c180(*(undefined8 *)(lVar6 + 0xb0),param_1 + 0x1290,lVar6 + 0xb0);
    }
    uVar5 = *(undefined8 *)(lVar6 + 0xb0);
    *(long *)(param_1 + 0x1280) = lVar7;
    *(ulong *)(param_1 + 0x1288) = uVar8;
    *(long *)(param_1 + 0x12c0) = param_1;
    uVar5 = FUN_0012c004(*(undefined8 *)(param_1 + 0x1280),*(undefined8 *)(param_1 + 0x1288),uVar5,
                         param_1 + 0x1290);
    *(undefined8 *)(lVar6 + 0xb0) = uVar5;
  }
  return;
}

