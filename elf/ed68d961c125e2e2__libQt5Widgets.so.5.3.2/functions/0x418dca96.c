// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、VectorSignedToFloat、QImage::width、QImage::height、QImage::bytesPerLine，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418dca96
// 地址：0x418dca96
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dca96(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;

  dVar14 = *(double *)(param_1 + 0x30) * 256.0;
  uVar7 = in_fpscr & 0xfffffff | (uint)(dVar14 < 0.0) << 0x1f;
  if (SUB41(uVar7 >> 0x1f,0) == NAN(dVar14)) {
    iVar9 = (int)(longlong)(dVar14 + 0.5);
  }
  else {
    iVar9 = (int)(longlong)(dVar14 - 1.0);
    dVar15 = (double)VectorSignedToFloat(iVar9,(byte)(uVar7 >> 0x16) & 3);
    iVar9 = (int)(longlong)((dVar14 - dVar15) + 0.5) + iVar9;
  }
  iVar1 = QImage::width();
  iVar2 = QImage::height();
  iVar3 = QImage::bytesPerLine();
  iVar4 = QImage::depth();
  if (iVar4 == 0x20) {
    iVar12 = 0x100 - iVar9;
    iVar4 = QImage::bits();
    iVar5 = QImage::bits();
    iVar10 = 0;
    iVar6 = QImage::bits();
    iVar13 = 0;
    while( true ) {
      if (iVar2 <= iVar13) break;
      for (iVar11 = 0; iVar11 < iVar1; iVar11 = iVar11 + 1) {
        uVar7 = *(uint *)(iVar6 + iVar10 + iVar11 * 4);
        uVar8 = *(uint *)(iVar5 + iVar10 + iVar11 * 4);
        *(uint *)(iVar4 + iVar10 + iVar11 * 4) =
             (iVar12 * (uVar8 & 0xff) + iVar9 * (uVar7 & 0xff) & 0xffff) >> 8 |
             (iVar12 * ((uVar8 & 0xffffff) >> 0x10) + iVar9 * ((uVar7 & 0xffffff) >> 0x10)) * 0x100
             & 0xff0000 |
             iVar12 * ((uVar8 & 0xffff) >> 8) + iVar9 * ((uVar7 & 0xffff) >> 8) & 0xff00 |
             0xff000000;
      }
      iVar13 = iVar13 + 1;
      iVar10 = iVar10 + iVar3;
    }
  }
  return;
}
