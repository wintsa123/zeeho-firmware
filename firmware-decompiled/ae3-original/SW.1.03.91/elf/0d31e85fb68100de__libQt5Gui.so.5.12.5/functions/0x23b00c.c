// 功能：功能未能确认；可见对 detach、hasAlphaChannel 的调用。
// rea decompile_all
// name: QImage::invertPixels
// address: 0x23b00c
// body: available
// range: 0x23b00c-0x23b2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QImage::invertPixels(QImage::InvertMode) */

void __thiscall QImage::invertPixels(QImage *this,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  if (*(long *)(this + 0x18) == 0) {
    return;
  }
  detach(this);
  if (*(long *)(this + 0x18) == 0) {
    return;
  }
  iVar3 = *(int *)(*(long *)(this + 0x18) + 0x30);
  cVar6 = hasAlphaChannel(this);
  if ((cVar6 != '\0') &&
     ((&DAT_0049c5d1)[(long)*(int *)(*(long *)(this + 0x18) + 0x30) * 0x40] != '\0')) {
    iVar7 = depth(this);
    if (iVar7 < 0x21) {
      cVar6 = QImageData::convertInPlace(*(QImageData **)(this + 0x18),5,0);
      if (cVar6 != '\0') goto LAB_0023b0c0;
      uVar11 = 5;
    }
    else {
      cVar6 = QImageData::convertInPlace(*(QImageData **)(this + 0x18),0x1a,0);
      if (cVar6 != '\0') goto LAB_0023b0c0;
      uVar11 = 0x1a;
    }
    convertToFormat_helper(aQStack_20,this,uVar11,0);
    uVar11 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_8;
    local_8 = uVar11;
    ~QImage(aQStack_20);
  }
LAB_0023b0c0:
  iVar7 = depth(this);
  if (iVar7 < 0x20) {
    lVar12 = *(long *)(this + 0x18);
    iVar7 = 0;
    lVar14 = *(long *)(lVar12 + 0x28);
    iVar4 = (*(int *)(lVar12 + 4) * *(int *)(lVar12 + 0xc) + 7) / 8;
    uVar11 = *(undefined8 *)(lVar12 + 0x38);
    while (iVar7 < *(int *)(*(long *)(this + 0x18) + 8)) {
      for (lVar12 = 0; (int)lVar12 < iVar4; lVar12 = lVar12 + 1) {
        *(byte *)(lVar14 + lVar12) = ~*(byte *)(lVar14 + lVar12);
      }
      iVar7 = iVar7 + 1;
      iVar2 = iVar4;
      if (iVar4 < 0) {
        iVar2 = 0;
      }
      lVar14 = lVar14 + (long)((int)uVar11 - iVar4) + (long)iVar2;
    }
  }
  else {
    iVar7 = depth(this);
    lVar14 = *(long *)(this + 0x18);
    if (iVar7 == 0x40) {
      lVar12 = *(long *)(lVar14 + 0x10);
      puVar9 = *(ushort **)(lVar14 + 0x28);
      puVar5 = puVar9;
      while (puVar10 = puVar5, puVar10 < (ushort *)((long)puVar9 + lVar12)) {
        *puVar10 = ~*puVar10;
        puVar10[1] = ~puVar10[1];
        puVar10[2] = ~puVar10[2];
        puVar5 = puVar10 + 4;
        if (param_2 == 1) {
          puVar10[3] = ~puVar10[3];
        }
      }
    }
    else {
      puVar13 = *(uint **)(lVar14 + 0x28);
      puVar1 = (uint *)((long)puVar13 + *(long *)(lVar14 + 0x10));
      switch(*(undefined4 *)(lVar14 + 0x30)) {
      case 4:
      case 0x10:
        uVar8 = 0xffffff;
        break;
      case 5:
      case 0x11:
        uVar8 = 0xffffff;
        if (param_2 == 1) {
          uVar8 = 0xffffffff;
        }
        break;
      default:
        uVar8 = 0x3fffffff;
      }
      for (; puVar13 < puVar1; puVar13 = puVar13 + 1) {
        *puVar13 = *puVar13 ^ uVar8;
      }
    }
  }
  if ((iVar3 != *(int *)(*(QImageData **)(this + 0x18) + 0x30)) &&
     (cVar6 = QImageData::convertInPlace(*(QImageData **)(this + 0x18),iVar3,0), cVar6 == '\0')) {
    convertToFormat_helper(aQStack_20,this,iVar3,0);
    uVar11 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = local_8;
    local_8 = uVar11;
    ~QImage(aQStack_20);
  }
  return;
}

