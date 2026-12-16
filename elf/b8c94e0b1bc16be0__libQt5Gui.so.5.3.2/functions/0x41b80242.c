// 功能：实现 fillRect：处理相关业务逻辑；调用 QRasterPaintEngine::fillRect、FUN_41b7defe、QColor::rgba、FUN_41af4df2、FUN_41b7df06，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b80242
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::fillRect(QRectF const&, QColor const&) */

void QRasterPaintEngine::fillRect(QRectF *param_1,QColor *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  QSpanData *pQVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_41b7defe();
  uVar2 = QColor::rgba();
  iVar6 = *(int *)(iVar1 + 0x21c);
  uVar3 = QColor::rgba();
  uVar2 = FUN_41af4df2(uVar3 & 0xffffff | (iVar6 * (uVar2 >> 0x18) >> 8) << 0x18);
  *(uint *)(iVar7 + 0x2fc) = uVar2;
  if (((uVar2 & 0xff000000) == 0) && (*(int *)(iVar1 + 0xf8) == 0)) {
    return;
  }
  uVar4 = FUN_41b7df06(iVar7);
  *(undefined4 *)(iVar7 + 0x2f0) = uVar4;
  pQVar5 = (QSpanData *)FUN_41b8016e(iVar7 + 0x2b0);
  fillRect((QRasterPaintEngine *)param_1,(QRectF *)param_2,pQVar5);
  return;
}
