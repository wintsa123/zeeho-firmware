// 功能：调用 QQuickItemView::currentItemChanged 处理状态变化。
// rea decompile_all
// name: FUN_00352f94
// address: 0x352f94
// body: available
// range: 0x352f94-0x3530c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00352f94(long *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  QQuickItemView *this;
  
  this = (QQuickItemView *)param_1[1];
  FUN_00352d4c(param_1 + 0xb8);
  FUN_00352d4c(param_1 + 0xbf);
  FUN_0023acf4(param_1 + 0x6e);
  FUN_0034e1e4(param_1);
  lVar2 = param_1[0xe0];
  lVar5 = *(long *)(lVar2 + 0x10);
  iVar1 = *(int *)(lVar2 + 4);
  *(undefined4 *)(param_1 + 0xb3) = 0;
  for (plVar3 = (long *)(lVar2 + lVar5); plVar3 != (long *)(lVar2 + lVar5 + (long)iVar1 * 8);
      plVar3 = plVar3 + 1) {
    pcVar4 = *(code **)(*param_1 + 0xb0);
    *(undefined1 *)(*plVar3 + 0x40) = 0;
    (*pcVar4)(param_1);
  }
  FUN_0034e668(param_1 + 0xe0,0,*(uint *)(param_1[0xe0] + 8) & 0x7fffffff,0);
  lVar2 = param_1[0xb4];
  (**(code **)(*param_1 + 0xb0))(param_1,lVar2);
  param_1[0xb4] = 0;
  if (lVar2 != 0) {
    QQuickItemView::currentItemChanged(this);
  }
  (**(code **)(*param_1 + 0x138))(param_1);
  param_1[0xb5] = 0;
  if (-1 < (int)param_1[0xb7]) {
    lVar2 = FUN_002375c8(param_1 + 0xaa);
    if (lVar2 != 0) {
      plVar3 = (long *)FUN_002375c8(param_1 + 0xaa);
      (**(code **)(*plVar3 + 0x80))(plVar3,(int)param_1[0xb7]);
    }
    *(undefined4 *)(param_1 + 0xb7) = 0xffffffff;
  }
  FUN_003570f0(param_1);
  *(undefined4 *)(param_1 + 0xae) = 0;
  return;
}

