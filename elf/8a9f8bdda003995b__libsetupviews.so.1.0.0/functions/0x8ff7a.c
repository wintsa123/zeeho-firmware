// 功能：SetupFilterArea：设置 FreqLabelWidgets。
// 名称：setFreqLabelWidgets
// 地址：0x8ff7a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::setFreqLabelWidgets(QList<QLabel*>, QList<int>) */

void __thiscall
SetupFilterArea::setFreqLabelWidgets(SetupFilterArea *this,int *param_2,QList<int> *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QRect *pQVar4;
  uint in_fpscr;

  iVar3 = 0;
  VectorSignedToFloat((*(int *)(this + 0x48) - *(int *)(this + 0x40)) + 1,
                      (byte)(in_fpscr >> 0x16) & 3);
  iVar1 = __aeabi_idiv(*(undefined4 *)(this + 0x6c),*(undefined4 *)(this + 0x70));
  std::log10<int>(iVar1);
  while( true ) {
    iVar1 = *param_2;
    if ((*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8) <= iVar3) ||
       (*(int *)(*(int *)param_3 + 0xc) - *(int *)(*(int *)param_3 + 8) <= iVar3)) break;
    pQVar4 = *(QRect **)(iVar1 + (*(int *)(iVar1 + 8) + iVar3) * 4 + 0x10);
    if (pQVar4 != (QRect *)0x0) {
      VectorSignedToFloat(*(int *)(*(int *)(this + 0x14) + 0x10) + *(int *)(this + 0x40),
                          (byte)(in_fpscr >> 0x16) & 3);
      puVar2 = (undefined4 *)QList<int>::at(param_3,iVar3);
      iVar1 = __aeabi_idiv(*puVar2,*(undefined4 *)(this + 0x70));
      std::log10<int>(iVar1);
      QWidget::setGeometry(pQVar4);
      QLabel::setAlignment(pQVar4,0x84);
    }
    iVar3 = iVar3 + 1;
  }
  return;
}
