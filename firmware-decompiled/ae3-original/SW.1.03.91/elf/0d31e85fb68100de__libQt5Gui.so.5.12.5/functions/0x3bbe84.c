// 功能：QOpenGLTexture：设置 数据。
// rea decompile_all
// name: QOpenGLTexture::setData
// address: 0x3bbe84
// body: available
// range: 0x3bbe84-0x3bc02b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QOpenGLTexture::setData(QImage const&, QOpenGLTexture::MipMapGeneration) */

void __thiscall QOpenGLTexture::setData(QOpenGLTexture *this,QImage *param_1,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  QOpenGLPixelTransferOptions aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  lVar4 = QOpenGLContext::currentContext();
  if (lVar4 == 0) {
    pcVar5 = "QOpenGLTexture::setData() requires a valid current context";
LAB_003bbed0:
    local_8 = "default";
    local_10 = 0;
    uStack_18 = 0;
    local_20 = 2;
    QMessageLogger::warning((char *)&local_20,pcVar5);
    return;
  }
  cVar1 = QImage::isNull(param_1);
  if (cVar1 != '\0') {
    pcVar5 = "QOpenGLTexture::setData() tried to set a null image";
    goto LAB_003bbed0;
  }
  cVar1 = QOpenGLContext::isOpenGLES();
  if (cVar1 != '\0') {
    QOpenGLContext::format();
    iVar2 = QSurfaceFormat::majorVersion((QSurfaceFormat *)&local_20);
    QSurfaceFormat::~QSurfaceFormat((QSurfaceFormat *)&local_20);
    if (iVar2 < 3) {
      uVar6 = 0x1908;
      goto LAB_003bbf60;
    }
  }
  uVar6 = 0x8058;
LAB_003bbf60:
  setFormat(this,uVar6);
  iVar2 = QImage::width(param_1);
  iVar3 = QImage::height(param_1);
  setSize(this,iVar2,iVar3,1);
  if (param_3 == 0) {
    iVar2 = maximumMipLevels(this);
  }
  else {
    iVar2 = 1;
  }
  setMipLevels(this,iVar2);
  allocateStorage(this,0x1908,0x1401);
  QImage::convertToFormat_helper((QSurfaceFormat *)&local_20,param_1,0x11,0);
  QOpenGLPixelTransferOptions::QOpenGLPixelTransferOptions(aQStack_28);
  QOpenGLPixelTransferOptions::setAlignment(aQStack_28,1);
  uVar6 = QImage::constBits((QImage *)&local_20);
  setData(this,0,0x1908,0x1401,uVar6,aQStack_28);
  QOpenGLPixelTransferOptions::~QOpenGLPixelTransferOptions(aQStack_28);
  QImage::~QImage((QImage *)&local_20);
  return;
}

