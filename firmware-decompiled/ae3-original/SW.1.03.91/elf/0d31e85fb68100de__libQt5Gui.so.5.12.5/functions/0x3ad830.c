// 功能：功能未能确认；可见对 QImage::isNull、QImage::QImage 的调用。
// rea decompile_all
// name: FUN_003ad830
// address: 0x3ad830
// body: available
// range: 0x3ad830-0x3ad943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ad830(long param_1,QBrush *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  QImage aQStack_58 [24];
  undefined8 local_40;
  
  if (*(long *)param_2 == *(long *)(param_1 + 0x268)) {
    return;
  }
  iVar1 = *(int *)(*(long *)param_2 + 4);
  QBrush::operator=((QBrush *)(param_1 + 0x268),param_2);
  cVar2 = QImage::isNull((QImage *)(param_1 + 0x278));
  if (cVar2 == '\0') {
    QImage::QImage(aQStack_58);
    uVar4 = *(undefined8 *)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x290) = local_40;
    local_40 = uVar4;
    QImage::~QImage(aQStack_58);
  }
  *(undefined1 *)(param_1 + 0x23e) = 1;
  if (1 < iVar1) {
    *(undefined1 *)(param_1 + 0x23d) = 1;
  }
  if ((*(int *)(*(long *)(param_1 + 0x268) + 4) == 0x18) &&
     (cVar2 = qHasPixmapTexture(param_2), cVar2 != '\0')) {
    QBrush::texture();
    cVar2 = QPixmap::isQBitmap((QPixmap *)aQStack_58);
    QPixmap::~QPixmap((QPixmap *)aQStack_58);
    if (cVar2 != '\0') {
      QOpenGLEngineShaderManager::setSrcPixelType
                (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),0x1c);
      goto LAB_003ad8fc;
    }
  }
  QOpenGLEngineShaderManager::setSrcPixelType
            (*(QOpenGLEngineShaderManager **)(param_1 + 0x210),iVar1);
LAB_003ad8fc:
  uVar4 = *(undefined8 *)(param_1 + 0x210);
  FUN_00332b08(aQStack_58,*(long *)(param_1 + 0x268) + 0x18);
  uVar3 = QTransform::type((QTransform *)aQStack_58);
  QOpenGLEngineShaderManager::optimiseForBrushTransform(uVar4,uVar3);
  return;
}

