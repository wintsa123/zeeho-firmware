// 功能：QImageData：检查 ForAlphaPixels。
// 名称：checkForAlphaPixels
// 地址：0x41af0c50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageData::checkForAlphaPixels() const */

uint __thiscall QImageData::checkForAlphaPixels(QImageData *this)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;

  switch(*(undefined4 *)(this + 0x20)) {
  case 1:
  case 2:
  case 3:
    uVar4 = ((byte)this[0x40] & 7) >> 2;
    break;
  default:
    uVar4 = 0;
    break;
  case 5:
  case 6:
    iVar6 = 0;
    iVar9 = *(int *)(this + 0x1c);
    uVar4 = 0;
    while ((iVar6 < *(int *)(this + 8) && (uVar4 == 0))) {
      iVar5 = 0;
      while (iVar5 < *(int *)(this + 4)) {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if ((*(uint *)(iVar9 + iVar1) & 0xff000000) != 0xff000000) {
          uVar4 = 1;
        }
      }
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + *(int *)(this + 0x24);
    }
    break;
  case 8:
  case 0xc:
    pcVar7 = *(char **)(this + 0x1c);
    iVar6 = 0;
    uVar4 = 0;
    pcVar10 = pcVar7;
    while ((pcVar10 = pcVar10 + *(int *)(this + 0x24), iVar6 < *(int *)(this + 8) &&
           (pcVar12 = pcVar7, uVar4 == 0))) {
      while (pcVar12 < pcVar10) {
        pcVar13 = pcVar12 + 3;
        cVar2 = *pcVar12;
        pcVar12 = pcVar13;
        if (cVar2 != '\0') {
          uVar4 = 1;
        }
      }
      iVar6 = iVar6 + 1;
      pcVar7 = pcVar7 + *(int *)(this + 0x24);
    }
    break;
  case 10:
    pbVar8 = *(byte **)(this + 0x1c);
    iVar6 = 0;
    uVar4 = 0;
    pbVar11 = pbVar8;
    while ((pbVar11 = pbVar11 + *(int *)(this + 0x24), iVar6 < *(int *)(this + 8) &&
           (pbVar14 = pbVar8, uVar4 == 0))) {
      while (pbVar14 < pbVar11) {
        pbVar15 = pbVar14 + 3;
        bVar3 = *pbVar14;
        pbVar14 = pbVar15;
        if ((bVar3 & 0xfc) != 0) {
          uVar4 = 1;
        }
      }
      iVar6 = iVar6 + 1;
      pbVar8 = pbVar8 + *(int *)(this + 0x24);
    }
    break;
  case 0xf:
    pbVar8 = *(byte **)(this + 0x1c);
    iVar6 = 0;
    uVar4 = 0;
    pbVar11 = pbVar8;
    while ((pbVar11 = pbVar11 + *(int *)(this + 0x24), iVar6 < *(int *)(this + 8) &&
           (pbVar14 = pbVar8, uVar4 == 0))) {
      while (pbVar14 < pbVar11) {
        pbVar15 = pbVar14 + 2;
        bVar3 = *pbVar14;
        pbVar14 = pbVar15;
        if ((bVar3 & 0xf0) != 0) {
          uVar4 = 1;
        }
      }
      iVar6 = iVar6 + 1;
      pbVar8 = pbVar8 + *(int *)(this + 0x24);
    }
    break;
  case 0x11:
  case 0x12:
    iVar6 = 0;
    iVar9 = *(int *)(this + 0x1c);
    uVar4 = 0;
    while ((iVar6 < *(int *)(this + 8) && (uVar4 == 0))) {
      iVar5 = 0;
      while (iVar5 < *(int *)(this + 4)) {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        if (*(char *)(iVar9 + 3 + iVar1) != -1) {
          uVar4 = 1;
        }
      }
      iVar6 = iVar6 + 1;
      iVar9 = iVar9 + *(int *)(this + 0x24);
    }
  }
  return uVar4;
}
