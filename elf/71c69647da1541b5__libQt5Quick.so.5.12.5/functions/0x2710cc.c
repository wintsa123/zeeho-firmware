// 功能：QSGTexture：更新 BindOptions。
// rea decompile_all
// name: QSGTexture::updateBindOptions
// address: 0x2710cc
// body: available
// range: 0x2710cc-0x2712b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSGTexture::updateBindOptions(bool) */

void __thiscall QSGTexture::updateBindOptions(QSGTexture *this,bool param_1)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  QOpenGLFunctions *this_00;
  QByteArray *pQVar6;
  int iVar7;
  long lVar8;
  undefined *local_8;
  
  lVar8 = *(long *)(this + 8);
  QOpenGLContext::currentContext();
  this_00 = (QOpenGLFunctions *)QOpenGLContext::functions();
  cVar3 = (**(code **)(*(long *)this + 0x88))(this);
  if ((cVar3 != '\0' || param_1) || ((*(byte *)(lVar8 + 0x70) >> 1 & 1) != 0)) {
    bVar2 = *(byte *)(lVar8 + 0x71) & 6;
    iVar7 = 0x2600;
    if (bVar2 == 4) {
      iVar7 = 0x2601;
    }
    cVar4 = (**(code **)(*(long *)this + 0x78))(this);
    if (cVar4 == '\0') {
LAB_0027129c:
      iVar5 = iVar7;
    }
    else {
      uVar1 = *(ushort *)(lVar8 + 0x70) & 0x180;
      if (uVar1 == 0x80) {
        iVar5 = 0x2700;
      }
      else {
        if (uVar1 != 0x100) goto LAB_0027129c;
        iVar5 = 0x2702;
      }
      if (bVar2 == 4) {
        iVar5 = iVar5 + 1;
      }
    }
    QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x2801,iVar5);
    QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x2800,iVar7);
    *(byte *)(lVar8 + 0x70) = *(byte *)(lVar8 + 0x70) & 0xfd;
    if (cVar3 == '\0' && !param_1) goto LAB_0027111c;
LAB_002711bc:
    *(byte *)(lVar8 + 0x70) = *(byte *)(lVar8 + 0x70) & 0xfb;
    pQVar6 = (QByteArray *)QOpenGLContext::currentContext();
    local_8 = &DAT_003cca10;
    cVar4 = QOpenGLContext::hasExtension(pQVar6);
    FUN_0021778c(&local_8);
    if (cVar4 != '\0') {
      (**(code **)(*(long *)this_00 + 0x148))
                ((float)(1 << ((ulong)(*(byte *)(lVar8 + 0x71) >> 3) & 7)),0xde1,0x84fe);
    }
    if (cVar3 != '\0' || param_1) goto LAB_00271220;
  }
  else {
LAB_0027111c:
    if ((*(byte *)(lVar8 + 0x70) >> 2 & 1) != 0) goto LAB_002711bc;
  }
  if ((*(byte *)(lVar8 + 0x70) & 1) == 0) {
    return;
  }
LAB_00271220:
  bVar2 = *(byte *)(lVar8 + 0x70);
  if ((bVar2 & 0x18) == 0) {
    iVar7 = 0x2901;
  }
  else {
    iVar7 = 0x8370;
    if ((bVar2 & 0x18) != 0x10) {
      iVar7 = 0x812f;
    }
  }
  if ((bVar2 & 0x60) == 0) {
    iVar5 = 0x2901;
  }
  else {
    iVar5 = 0x812f;
    if ((bVar2 & 0x60) == 0x40) {
      iVar5 = 0x8370;
    }
  }
  QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x2802,iVar7);
  QOpenGLFunctions::glTexParameteri(this_00,0xde1,0x2803,iVar5);
  *(byte *)(lVar8 + 0x70) = *(byte *)(lVar8 + 0x70) & 0xfe;
  return;
}

