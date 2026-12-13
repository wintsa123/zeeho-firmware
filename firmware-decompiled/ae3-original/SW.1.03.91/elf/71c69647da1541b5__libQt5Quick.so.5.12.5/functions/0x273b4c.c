// 功能：功能未能确认；可见对 QImage::isNull、QSGPlainTexture::QSGPlainTexture 的调用。
// rea decompile_all
// name: FUN_00273b4c
// address: 0x273b4c
// body: available
// range: 0x273b4c-0x273dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00273b4c(QSGTexture *param_1)

{
  int iVar1;
  QSGTexture QVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  QSGPlainTexture *pQVar7;
  QOpenGLFunctions *this;
  ulong uVar8;
  long lVar9;
  QSGTexture *pQVar10;
  undefined1 auVar11 [16];
  uint local_c;
  uint local_8;
  uint local_4;
  
  pQVar10 = *(QSGTexture **)(param_1 + 0x68);
  if (pQVar10 == (QSGTexture *)0x0) {
    cVar3 = QImage::isNull();
    if (cVar3 == '\0') {
      pQVar7 = operator_new(0x68);
      QSGPlainTexture::QSGPlainTexture(pQVar7);
      *(QSGPlainTexture **)(param_1 + 0x68) = pQVar7;
      QSGPlainTexture::setImage(pQVar7,(QImage *)(param_1 + 0x48));
      pQVar10 = *(QSGTexture **)(param_1 + 0x68);
      uVar4 = QSGTexture::filtering(param_1);
      QSGTexture::setFiltering(pQVar10,uVar4);
    }
    else {
      QOpenGLContext::currentContext();
      this = (QOpenGLFunctions *)QOpenGLContext::functions();
      (**(code **)(*(long *)this + 200))(0x8ca6,&local_c);
      (**(code **)(*(long *)this + 0x268))(1,&local_8);
      QOpenGLFunctions::glBindFramebuffer(this,0x8d40,local_8);
      uVar4 = FUN_00273b10(*(undefined8 *)(param_1 + 0x20));
      (**(code **)(*(long *)this + 0x250))(0x8d40,0x8ce0,0xde1,uVar4,0);
      QOpenGLFunctions::glGenTextures(this,1,&local_4);
      QOpenGLFunctions::glBindTexture(this,0xde1,local_4);
      auVar11 = FUN_00275550(param_1);
      uVar8 = auVar11._0_8_;
      do {
        iVar5 = QOpenGLFunctions::glGetError(this);
      } while (iVar5 != 0);
      iVar5 = (auVar11._8_4_ - auVar11._0_4_) + 1;
      iVar1 = (auVar11._12_4_ - auVar11._4_4_) + 1;
      (**(code **)(*(long *)this + 0x38))
                (0xde1,0,*(undefined4 *)(*(long *)(param_1 + 0x20) + 0x3c),uVar8 & 0xffffffff,
                 auVar11._4_4_,iVar5,iVar1,0);
      iVar6 = QOpenGLFunctions::glGetError(this);
      if (iVar6 != 0) {
        (**(code **)(*(long *)this + 0x38))
                  (0xde1,0,0x1908,uVar8 & 0xffffffff,(long)uVar8 >> 0x20 & 0xffffffff,iVar5,iVar1,0)
        ;
      }
      pQVar7 = operator_new(0x68);
      QSGPlainTexture::QSGPlainTexture(pQVar7);
      *(QSGPlainTexture **)(param_1 + 0x68) = pQVar7;
      QSGPlainTexture::setTextureId(pQVar7,local_4);
      lVar9 = *(long *)(param_1 + 0x68);
      QVar2 = param_1[0x70];
      *(int *)(lVar9 + 0x34) = iVar5;
      *(int *)(lVar9 + 0x38) = iVar1;
      *(byte *)(lVar9 + 0x60) = *(byte *)(lVar9 + 0x60) & 0xfe | 8 | (byte)QVar2 & 1;
      (**(code **)(*(long *)this + 0x250))(0x8d40,0x8ce0,0xde1,0,0);
      QOpenGLFunctions::glBindFramebuffer(this,0x8d40,local_c);
      (**(code **)(*(long *)this + 0x210))(1,&local_8);
    }
    pQVar10 = *(QSGTexture **)(param_1 + 0x68);
  }
  uVar4 = QSGTexture::mipmapFiltering(param_1);
  QSGTexture::setMipmapFiltering(pQVar10,uVar4);
  pQVar10 = *(QSGTexture **)(param_1 + 0x68);
  uVar4 = QSGTexture::filtering(param_1);
  QSGTexture::setFiltering(pQVar10,uVar4);
  return *(undefined8 *)(param_1 + 0x68);
}

