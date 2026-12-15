// 功能：调用 QQuickBasePositioner::bottomPaddingChanged 处理状态变化。
// rea decompile_all
// name: FUN_0037335c
// address: 0x37335c
// body: available
// range: 0x37335c-0x37341f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3733f8 to 0x206370 QQuickBasePositioner::bottomPaddingChanged (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037335c(undefined8 param_1,long param_2,byte param_3)

{
  char cVar1;
  long lVar2;
  QQuickBasePositioner *this;
  undefined8 uVar3;
  
  this = *(QQuickBasePositioner **)(param_2 + 8);
  uVar3 = QQuickBasePositioner::bottomPadding(this);
  if ((param_3 == 0) || ((*(ulong *)(param_2 + 0x148) & 0xfffffffffffffffc) != 0)) {
    lVar2 = FUN_00375390(param_2 + 0x148);
    *(undefined8 *)(lVar2 + 0x20) = param_1;
    lVar2 = FUN_00375390(param_2 + 0x148);
    *(byte *)(lVar2 + 0x28) =
         *(byte *)(lVar2 + 0x28) & 0xf0 | *(byte *)(lVar2 + 0x28) & 7 | ((param_3 ^ 1) & 1) << 3;
    if (param_3 == 0) goto LAB_003733cc;
  }
  param_1 = FUN_00374f78(param_2);
LAB_003733cc:
  cVar1 = FUN_00370a44(uVar3,param_1);
  if (cVar1 == '\0') {
    FUN_00374ed8(param_2);
    QQuickBasePositioner::bottomPaddingChanged(this);
    return;
  }
  return;
}

