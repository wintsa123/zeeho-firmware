// 功能：功能未能确认；可见对 qt_imageForBrush、QImage 的调用。
// rea decompile_all
// name: FUN_003ad418
// address: 0x3ad418
// body: available
// range: 0x3ad418-0x3ad6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ad418(long param_1)

{
  QImage *this;
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  QOpenGLContext *this_00;
  QOpenGLFunctions *pQVar10;
  uint local_28;
  uint local_24;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  iVar4 = *(int *)(*(long *)(param_1 + 0x268) + 4);
  lVar7 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x10));
  iVar1 = (*(uint *)(lVar7 + 0x6c) >> 2 & 1) + 0x2600;
  if (iVar4 - 2U < 0xd) {
    qt_imageForBrush(iVar4,false);
    FUN_003b12c0(param_1,0,aQStack_20,0x2901,iVar1,1);
    QImage::~QImage(aQStack_20);
  }
  else if (iVar4 - 0xfU < 3) {
    piVar8 = (int *)QBrush::gradient((QBrush *)(param_1 + 0x268));
    if ((piVar8[1] == 2) || (*piVar8 == 2)) {
      iVar4 = 0x2901;
    }
    else {
      iVar4 = 0x8370;
      if (piVar8[1] != 1) {
        iVar4 = 0x812f;
      }
    }
    FUN_003ab20c(param_1,0);
    uVar5 = FUN_003ab304(param_1,piVar8);
    *(undefined4 *)(param_1 + 0x398) = uVar5;
    pQVar10 = (QOpenGLFunctions *)(param_1 + 0x200);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2802,iVar4);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2803,iVar4);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2800,iVar1);
    QOpenGLFunctions::glTexParameteri(pQVar10,0xde1,0x2801,iVar1);
  }
  else if (iVar4 == 0x18) {
    QBrush::textureImage();
    this = (QImage *)(param_1 + 0x278);
    uVar9 = *(undefined8 *)(param_1 + 0x290);
    *(undefined8 *)(param_1 + 0x290) = local_8;
    local_8 = uVar9;
    QImage::~QImage(aQStack_20);
    uVar6 = QOpenGLContextPrivate::maxTextureSize
                      (*(QOpenGLContextPrivate **)(*(long *)(param_1 + 0x228) + 8));
    uVar9 = QImage::size(this);
    local_24 = (uint)((ulong)uVar9 >> 0x20);
    if ((int)uVar6 < (int)local_24) {
      local_24 = uVar6;
    }
    local_28 = (uint)uVar9;
    if ((int)uVar6 < (int)(uint)uVar9) {
      local_28 = uVar6;
    }
    this_00 = (QOpenGLContext *)QOpenGLContext::currentContext();
    pQVar10 = (QOpenGLFunctions *)QOpenGLContext::functions(this_00);
    cVar3 = QOpenGLFunctions::hasOpenGLFeature(pQVar10,0x2000);
    if ((cVar3 == '\0') &&
       (((local_28 & (-local_28 ^ 0xffffffff)) != 0 || ((local_24 & (-local_24 ^ 0xffffffff)) != 0))
       )) {
      iVar4 = local_24 - 1;
      iVar2 = local_28 - 1;
      local_24 = 2 << (ulong)(((uint)LZCOUNT(iVar4) ^ 0x1f) & 0x1f);
      if (iVar4 == 0) {
        local_24 = 1;
      }
      local_28 = 2 << (ulong)(((uint)LZCOUNT(iVar2) ^ 0x1f) & 0x1f);
      if (iVar2 == 0) {
        local_28 = 1;
      }
    }
    uVar9 = QImage::size(this);
    if ((local_28 != (uint)uVar9) || (local_24 != (uint)((ulong)uVar9 >> 0x20))) {
      QImage::scaled(aQStack_20,this,&local_28,0,1);
      uVar9 = *(undefined8 *)(param_1 + 0x290);
      *(undefined8 *)(param_1 + 0x290) = local_8;
      local_8 = uVar9;
      QImage::~QImage(aQStack_20);
    }
    FUN_003b12c0(param_1,0,this,0x2901,iVar1,1);
  }
  *(undefined1 *)(param_1 + 0x23d) = 0;
  return;
}

