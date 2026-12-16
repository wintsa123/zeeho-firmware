// 功能：QRasterPaintEngine：绘制 Bitmap。
// 名称：drawBitmap
// 地址：0x41b7f72e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::drawBitmap(QPointF const&, QImage const&, QSpanData*) */

void __thiscall
QRasterPaintEngine::drawBitmap
          (QRasterPaintEngine *this,QPointF *param_1,QImage *param_2,QSpanData *param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  short local_830 [3];
  undefined1 local_82a [2046];

  if (*(int *)(param_3 + 4) == 0) {
    return;
  }
  iVar12 = *(int *)(this + 0x10);
  iVar2 = QImage::width(param_2);
  uVar3 = QImage::height(param_2);
  fVar19 = *(float *)(param_1 + 4);
  fVar18 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = FUN_41ad8038(fVar18 + fVar19);
  iVar13 = *(int *)(iVar12 + 0x120);
  iVar12 = *(int *)(iVar13 + 0x1c);
  if (iVar12 <= iVar4) {
    iVar4 = iVar12;
  }
  uVar5 = FUN_41ad8038(fVar19);
  fVar18 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
  fVar19 = *(float *)param_1;
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  iVar6 = FUN_41ad8038(fVar18 + fVar19);
  iVar13 = *(int *)(iVar13 + 0x18);
  iVar12 = 0;
  if (iVar6 <= iVar13) {
    iVar13 = iVar6;
  }
  uVar7 = FUN_41ad8038(fVar19);
  uVar16 = uVar7 & ~((int)uVar7 >> 0x1f);
  iVar6 = QImage::format(param_2);
  for (; (int)uVar5 < iVar4; uVar5 = uVar5 + 1) {
    uVar17 = 0;
    iVar8 = FUN_41ad8038(*(undefined4 *)(param_1 + 4));
    iVar8 = QImage::scanLine(param_2,uVar5 - iVar8);
    if (iVar6 == 2) {
      for (; (int)uVar17 < (int)(iVar13 - uVar16); uVar17 = uVar17 + 1) {
        uVar11 = (uVar16 - uVar7) + uVar17;
        uVar15 = uVar11 & 7;
        uVar10 = (uint)*(byte *)(iVar8 + ((int)uVar11 >> 3));
        iVar14 = iVar12;
        if (uVar10 == 0) {
          if (-1 < (int)-uVar11) {
            uVar15 = -(-uVar11 & 7);
          }
          uVar17 = uVar17 + (7 - uVar15);
        }
        else {
          uVar15 = (int)uVar10 >> uVar15 & 1;
          if (uVar15 != 0) {
            sVar1 = (short)uVar16 + (short)uVar17;
            local_830[iVar12 * 4 + 2] = (short)uVar5;
            local_830[iVar12 * 4] = sVar1;
            local_82a[iVar12 * 8] = 0xff;
            while ((uVar10 = uVar15 + uVar11, (int)uVar10 < iVar2 &&
                   (((int)(uint)*(byte *)(iVar8 + ((int)uVar10 >> 3)) >> (uVar10 & 7) & 1U) != 0)))
            {
              uVar15 = uVar15 + 1;
            }
            uVar17 = uVar17 + uVar15;
            if (iVar13 < (int)((int)sVar1 + uVar15)) {
              sVar1 = (short)iVar13 - sVar1;
            }
            else {
              sVar1 = (short)uVar15;
            }
            iVar14 = iVar12 + 1;
            local_830[iVar12 * 4 + 1] = sVar1;
            if (iVar14 == 0x100) {
              iVar14 = 0;
              (**(code **)(param_3 + 4))(0x100,local_830,param_3);
            }
          }
        }
        iVar12 = iVar14;
      }
    }
    else {
      for (; (int)uVar17 < (int)(iVar13 - uVar16); uVar17 = uVar17 + 1) {
        uVar10 = (uVar16 - uVar7) + uVar17;
        uVar15 = (uint)*(byte *)(iVar8 + ((int)uVar10 >> 3));
        iVar14 = iVar12;
        if (uVar15 == 0) {
          uVar15 = uVar10 & 7;
          if (-1 < (int)-uVar10) {
            uVar15 = -(-uVar10 & 7);
          }
          uVar17 = uVar17 + (7 - uVar15);
        }
        else if ((0x80 >> (uVar17 & 7) & uVar15) != 0) {
          sVar1 = (short)uVar16 + (short)uVar17;
          local_830[iVar12 * 4] = sVar1;
          local_82a[iVar12 * 8] = 0xff;
          iVar9 = 1;
          local_830[iVar12 * 4 + 2] = (short)uVar5;
          while ((uVar15 = iVar9 + uVar10, (int)uVar15 < iVar2 &&
                 (((uint)*(byte *)(iVar8 + ((int)uVar15 >> 3)) & 0x80 >> (uVar15 & 7)) != 0))) {
            iVar9 = iVar9 + 1;
          }
          if (iVar13 < sVar1 + iVar9) {
            sVar1 = (short)iVar13 - sVar1;
          }
          else {
            sVar1 = (short)iVar9;
          }
          iVar14 = iVar12 + 1;
          uVar17 = uVar17 + iVar9;
          local_830[iVar12 * 4 + 1] = sVar1;
          if (iVar14 == 0x100) {
            iVar14 = 0;
            (**(code **)(param_3 + 4))(0x100,local_830,param_3);
          }
        }
        iVar12 = iVar14;
      }
    }
  }
  if (iVar12 != 0) {
    (**(code **)(param_3 + 4))(iVar12,local_830,param_3);
  }
  return;
}
