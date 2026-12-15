// 功能：QWidgetPrivate：创建 TLSysExtra。
// 名称：createTLSysExtra
// 地址：0x41892fd4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::createTLSysExtra() */

void QWidgetPrivate::createTLSysExtra(void)

{
  int in_r0;
  int iVar1;
  QSize *pQVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  float fVar5;

  if (*(int *)(*(int *)(*(int *)(in_r0 + 0x40) + 4) + 0x54) == 0) {
    iVar4 = *(int *)(in_r0 + 4);
    iVar1 = FUN_418739be(iVar4,100);
    if ((iVar1 != 0) || (*(int *)(*(int *)(iVar4 + 0x14) + 8) << 0x1f < 0)) {
      pQVar2 = operator_new(0x28);
      FUN_41894a3c(pQVar2,iVar4);
      iVar1 = *(int *)(in_r0 + 0x40);
      *(QSize **)(*(int *)(iVar1 + 4) + 0x54) = pQVar2;
      if ((*(int *)(iVar1 + 0x28) != 0) || (*(int *)(iVar1 + 0x2c) != 0)) {
        QWindow::setMinimumSize(pQVar2);
      }
      iVar1 = *(int *)(in_r0 + 0x40);
      if ((*(int *)(iVar1 + 0x30) != 0xffffff) || (*(int *)(iVar1 + 0x34) != 0xffffff)) {
        QWindow::setMaximumSize(*(QSize **)(*(int *)(iVar1 + 4) + 0x54));
      }
      uVar3 = (uint)*(byte *)(*(int *)(*(int *)(in_r0 + 0x40) + 4) + 0x50);
      if ((uVar3 != 0xff) && (*(int *)(*(int *)(iVar4 + 0x14) + 8) << 0x1f < 0)) {
        fVar5 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        QWindow::setOpacity(fVar5 / 255.0);
      }
    }
  }
  return;
}
