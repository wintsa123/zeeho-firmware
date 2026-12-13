// 功能：功能未能确认；可见对 QQuickTextureFactory::QQuickTextureFactory、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_0023f178
// address: 0x23f178
// body: available
// range: 0x23f178-0x23f22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023f178(QQuickTextureFactory *param_1,QImage *param_2)

{
  int iVar1;
  undefined8 uVar2;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  QQuickTextureFactory::QQuickTextureFactory(param_1);
  *(undefined ***)param_1 = &PTR_LAB_00427c58;
  QImage::QImage((QImage *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  iVar1 = QImage::format();
  if ((iVar1 == 6) || (iVar1 = QImage::format(), iVar1 == 4)) {
    QImage::operator=((QImage *)(param_1 + 0x10),param_2);
  }
  else {
    QImage::convertToFormat_helper(aQStack_20,param_2,6,0);
    uVar2 = *(undefined8 *)(param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x28) = local_8;
    local_8 = uVar2;
    QImage::~QImage(aQStack_20);
  }
  uVar2 = QImage::size();
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  return;
}

