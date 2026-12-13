// 功能：功能未能确认；可见将 param_3 写入 lVar4 偏移 0x12d0 处的操作。
// rea decompile_all
// name: FUN_003250e8
// address: 0x3250e8
// body: available
// range: 0x3250e8-0x3252d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003250e8(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  lVar8 = *(long *)(param_1 + 0xc0);
  if (lVar8 == 0) {
    return;
  }
  auVar11 = FUN_00332af0();
  lVar10 = param_2 / 1000 + auVar11._0_8_;
  uVar1 = auVar11._8_4_ + ((int)param_2 + (int)(param_2 / 1000) * -1000) * 1000;
  uVar7 = auVar11._8_8_ & 0xffffffff00000000 | (ulong)uVar1;
  if (999999 < (int)uVar1) {
    lVar10 = lVar10 + 1;
    uVar7 = auVar11._8_8_ & 0xffffffff00000000 | (ulong)(uVar1 - 1000000);
  }
  FUN_00323cb0(param_1,(ulong)param_3);
  lVar6 = (ulong)param_3 * 0x30;
  plVar9 = (long *)0x0;
  lVar4 = param_1 + lVar6;
  lVar6 = param_1 + lVar6 + 0x12a8;
  *(long *)(lVar4 + 0x12c0) = lVar10;
  *(ulong *)(lVar4 + 0x12c8) = uVar7;
  *(uint *)(lVar4 + 0x12d0) = param_3;
  lVar4 = FUN_00345068(param_1 + 0x1288);
  if (lVar4 != 0) {
    plVar2 = *(long **)(param_1 + 0x1288);
    while ((plVar2 != (long *)0x0 &&
           (lVar4 = FUN_00332b58(*(undefined8 *)(*plVar2 + 0x18),*(undefined8 *)(*plVar2 + 0x20),
                                 *(undefined8 *)(lVar6 + 0x18),*(undefined8 *)(lVar6 + 0x20)),
           lVar4 < 1))) {
      plVar9 = plVar2;
      plVar2 = (long *)plVar2[2];
    }
  }
  FUN_00344f90(param_1 + 0x1288,plVar9,lVar6,lVar6);
  if ((*(long *)(param_1 + 0x1240) != 0) || (*(int *)(param_1 + 0x1248) != 0)) {
    lVar4 = FUN_00332b58(lVar10,uVar7,*(undefined8 *)(param_1 + 0x1240),
                         *(undefined8 *)(param_1 + 0x1248));
    if (0 < lVar4) {
      return;
    }
    iVar3 = FUN_00328628(*(undefined8 *)(lVar8 + 0xb0),param_1 + 0x1250,lVar8 + 0xb0);
    if (iVar3 != 0) {
      FUN_0033cca8(param_1,"Internal error removing splay node = %d\n",iVar3);
    }
  }
  uVar5 = *(undefined8 *)(lVar8 + 0xb0);
  *(long *)(param_1 + 0x1240) = lVar10;
  *(ulong *)(param_1 + 0x1248) = uVar7;
  *(long *)(param_1 + 0x1280) = param_1;
  uVar5 = FUN_003284b0(*(undefined8 *)(param_1 + 0x1240),*(undefined8 *)(param_1 + 0x1248),uVar5,
                       param_1 + 0x1250);
  *(undefined8 *)(lVar8 + 0xb0) = uVar5;
  return;
}

