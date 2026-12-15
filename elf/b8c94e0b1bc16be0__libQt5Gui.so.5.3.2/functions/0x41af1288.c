// 功能：QImage：判断是否为 Grayscale。
// 名称：isGrayscale
// 地址：0x41af1288
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::isGrayscale() const */

undefined4 __thiscall QImage::isGrayscale(QImage *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  int iVar11;
  int iVar12;
  undefined1 auStack_2028 [8204];

  if (*(int *)(this + 0xc) != 0) {
    iVar5 = depth(this);
    if (iVar5 == 0x10) {
QImage_allGray:
      iVar5 = *(int *)(this + 0xc);
      if (iVar5 != 0) {
        switch(*(int *)(iVar5 + 0x20)) {
        case 1:
        case 2:
        case 3:
          iVar12 = *(int *)(iVar5 + 0x18);
          iVar11 = *(int *)(iVar12 + 4);
          for (iVar5 = 0; iVar5 < iVar11; iVar5 = iVar5 + 1) {
            iVar8 = FUN_41af4dd8(*(undefined4 *)(iVar12 + iVar5 * 4 + *(int *)(iVar12 + 0xc)));
            if (iVar8 == 0) {
              return 0;
            }
          }
          break;
        case 4:
        case 5:
        case 6:
        case 0x10:
        case 0x11:
        case 0x12:
          for (iVar5 = 0; iVar5 < *(int *)(*(int *)(this + 0xc) + 8); iVar5 = iVar5 + 1) {
            iVar12 = constScanLine(this,iVar5);
            iVar8 = *(int *)(*(int *)(this + 0xc) + 4);
            for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
              iVar4 = FUN_41af4dd8(*(undefined4 *)(iVar12 + iVar11 * 4));
              if (iVar4 == 0) {
                return 0;
              }
            }
          }
          break;
        case 7:
          for (iVar5 = 0; iVar5 < *(int *)(*(int *)(this + 0xc) + 8); iVar5 = iVar5 + 1) {
            iVar12 = constScanLine(this,iVar5);
            iVar8 = *(int *)(*(int *)(this + 0xc) + 4);
            for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
              FUN_41af4e70(*(undefined2 *)(iVar12 + iVar11 * 2));
              iVar4 = FUN_41af4dd8();
              if (iVar4 == 0) {
                return 0;
              }
            }
          }
          break;
        default:
          iVar5 = *(int *)(iVar5 + 0x20) * 0x1c;
          pcVar6 = *(code **)(&DAT_41bf9ec8 + *(int *)(&DAT_41bf9ca4 + iVar5) * 4);
          for (iVar12 = 0; iVar12 < *(int *)(*(int *)(this + 0xc) + 8); iVar12 = iVar12 + 1) {
            uVar1 = constScanLine(this,iVar12);
            for (iVar11 = 0; iVar11 < *(int *)(*(int *)(this + 0xc) + 4); iVar11 = iVar11 + iVar8) {
              iVar8 = *(int *)(*(int *)(this + 0xc) + 4) - iVar11;
              if (0x7ff < iVar8) {
                iVar8 = 0x800;
              }
              uVar2 = (*pcVar6)(auStack_2028,uVar1,iVar11,iVar8);
              puVar3 = (undefined4 *)
                       (**(code **)(&DAT_41bf9ca8 + iVar5))
                                 (auStack_2028,uVar2,iVar8,&DAT_41bf9c98 + iVar5,0);
              puVar9 = puVar3;
              do {
                puVar10 = puVar9 + 1;
                iVar4 = FUN_41af4dd8(*puVar9);
                if (iVar4 == 0) {
                  return 0;
                }
                puVar9 = puVar10;
              } while (puVar3 + iVar8 != puVar10);
            }
          }
        }
      }
      return 1;
    }
    if (iVar5 < 0x11) {
      if (iVar5 == 8) {
        uVar7 = 0;
        while( true ) {
          iVar5 = colorCount(this);
          if (iVar5 <= (int)uVar7) {
            return 1;
          }
          if (*(uint *)(*(int *)(*(int *)(this + 0xc) + 0x18) + uVar7 * 4 +
                       *(int *)(*(int *)(*(int *)(this + 0xc) + 0x18) + 0xc)) !=
              ((uVar7 & 0xff) << 0x10 | (uVar7 & 0xff) << 8 | uVar7 & 0xff | 0xff000000)) break;
          uVar7 = uVar7 + 1;
        }
      }
    }
    else if ((iVar5 == 0x18) || (iVar5 == 0x20)) goto QImage_allGray;
  }
  return 0;
}
