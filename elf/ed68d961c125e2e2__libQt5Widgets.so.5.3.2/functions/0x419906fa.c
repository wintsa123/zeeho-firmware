// 功能：实现 qt_halfScaled：处理相关业务逻辑；调用 QImage::width、QImage::height、QImage::QImage、QImage::format、QImage::bits，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：qt_halfScaled
// 地址：0x419906fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_halfScaled(QImage const&) */

QImage * qt_halfScaled(QImage *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  QImage *in_r1;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  char *pcVar20;
  QImage aQStack_48 [12];
  undefined4 local_3c;
  QImage aQStack_38 [12];
  undefined4 local_2c;

  iVar1 = QImage::width();
  if ((iVar1 < 2) || (iVar1 = QImage::height(), iVar1 < 2)) {
    QImage::QImage(param_1);
  }
  else {
    QImage::QImage(aQStack_48,in_r1);
    iVar1 = QImage::format();
    if (iVar1 == 3) {
      iVar1 = QImage::width();
      iVar2 = QImage::height();
      uVar3 = QImage::format();
      QImage::QImage(aQStack_38,iVar1 / 2,iVar2 / 2,uVar3);
      iVar1 = QImage::bits();
      iVar2 = QImage::bytesPerLine();
      iVar4 = QImage::bits();
      iVar5 = QImage::bytesPerLine();
      iVar6 = QImage::width();
      iVar7 = QImage::height();
      iVar19 = iVar1 + 1;
      iVar1 = iVar2 + 1 + iVar1;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        for (iVar10 = 0; iVar10 != iVar6; iVar10 = iVar10 + 1) {
          *(char *)(iVar4 + iVar10) =
               (char)((int)((uint)*(byte *)(iVar19 + -1 + iVar10 * 2) +
                            (uint)*(byte *)(iVar19 + iVar10 * 2) +
                            (uint)*(byte *)(iVar1 + -1 + iVar10 * 2) +
                            (uint)*(byte *)(iVar1 + iVar10 * 2) + 2) >> 2);
        }
        iVar4 = iVar4 + iVar5;
        iVar19 = iVar19 + iVar2 * 2;
        iVar1 = iVar1 + iVar2 * 2;
      }
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(code **)param_1 = QFontMetrics::width;
      *(undefined4 *)(param_1 + 0xc) = local_2c;
    }
    else {
      iVar1 = QImage::format();
      if (iVar1 == 8) {
        iVar1 = QImage::width();
        iVar2 = QImage::height();
        uVar3 = QImage::format();
        QImage::QImage(aQStack_38,iVar1 / 2,iVar2 / 2,uVar3);
        pbVar8 = (byte *)QImage::bits();
        iVar1 = QImage::bytesPerLine();
        pcVar9 = (char *)QImage::bits();
        iVar2 = QImage::bytesPerLine();
        iVar4 = QImage::width();
        for (iVar5 = QImage::height(); iVar5 != 0; iVar5 = iVar5 + -1) {
          pbVar11 = pbVar8;
          pbVar12 = pbVar8 + iVar1;
          iVar6 = iVar4;
          pcVar20 = pcVar9;
          while( true ) {
            if (iVar6 == 0) break;
            bVar13 = (pbVar11[3] & *pbVar11) + ((*pbVar11 ^ pbVar11[3]) >> 1);
            bVar14 = (*pbVar12 & pbVar12[3]) + ((*pbVar12 ^ pbVar12[3]) >> 1);
            *pcVar20 = (bVar14 & bVar13) + ((bVar13 ^ bVar14) >> 1);
            uVar18 = (uint)(*(ushort *)(pbVar11 + 1) & *(ushort *)(pbVar11 + 4)) +
                     ((ushort)((*(ushort *)(pbVar11 + 1) ^ *(ushort *)(pbVar11 + 4)) >> 1) & 0x7bef)
            ;
            uVar15 = (uint)(*(ushort *)(pbVar12 + 1) & *(ushort *)(pbVar12 + 4)) +
                     ((ushort)((*(ushort *)(pbVar12 + 1) ^ *(ushort *)(pbVar12 + 4)) >> 1) & 0x7bef)
            ;
            iVar6 = iVar6 + -1;
            uVar15 = (uVar18 & uVar15) + ((uVar18 ^ uVar15) >> 1 & 0x7bef) & 0xffff;
            pcVar20[1] = (char)uVar15;
            pcVar20[2] = (char)(uVar15 >> 8);
            pbVar11 = pbVar11 + 6;
            pbVar12 = pbVar12 + 6;
            pcVar20 = pcVar20 + 3;
          }
          pcVar9 = pcVar9 + iVar2;
          pbVar8 = pbVar8 + iVar1 * 2;
        }
      }
      else {
        iVar1 = QImage::format();
        if ((iVar1 != 6) && (iVar1 = QImage::format(), iVar1 != 4)) {
          QImage::convertToFormat_helper(aQStack_38);
          uVar3 = local_2c;
          local_2c = local_3c;
          local_3c = uVar3;
          QImage::~QImage(aQStack_38);
        }
        iVar1 = QImage::width();
        iVar2 = QImage::height();
        uVar3 = QImage::format();
        QImage::QImage(aQStack_38,iVar1 / 2,iVar2 / 2,uVar3);
        iVar1 = QImage::bits();
        iVar2 = QImage::bytesPerLine();
        iVar4 = QImage::bits();
        uVar15 = QImage::bytesPerLine();
        iVar5 = QImage::width();
        iVar6 = QImage::height();
        iVar19 = iVar1 + 4;
        iVar7 = (iVar2 >> 2) * 8;
        iVar1 = iVar1 + ((iVar2 >> 2) + 1) * 4;
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          for (iVar2 = 0; iVar2 != iVar5; iVar2 = iVar2 + 1) {
            uVar16 = *(uint *)(iVar19 + iVar2 * 8);
            uVar18 = *(uint *)(iVar19 + -4 + iVar2 * 8);
            uVar17 = *(uint *)(iVar1 + -4 + iVar2 * 8);
            uVar16 = ((uVar18 ^ uVar16) >> 1 & 0x7f7f7f7f) + (uVar18 & uVar16);
            uVar18 = *(uint *)(iVar1 + iVar2 * 8);
            uVar18 = ((uVar17 ^ uVar18) >> 1 & 0x7f7f7f7f) + (uVar17 & uVar18);
            *(uint *)(iVar4 + iVar2 * 4) = ((uVar16 ^ uVar18) >> 1 & 0x7f7f7f7f) + (uVar16 & uVar18)
            ;
          }
          iVar19 = iVar19 + iVar7;
          iVar1 = iVar1 + iVar7;
          iVar4 = iVar4 + (uVar15 & 0xfffffffc);
        }
      }
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(code **)param_1 = QFontMetrics::width;
      *(undefined4 *)(param_1 + 0xc) = local_2c;
    }
    local_2c = 0;
    QImage::~QImage(aQStack_38);
    QImage::~QImage(aQStack_48);
  }
  return param_1;
}
