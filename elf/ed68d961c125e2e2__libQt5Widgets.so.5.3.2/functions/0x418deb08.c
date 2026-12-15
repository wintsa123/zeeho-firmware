// 功能：QLabel：设置 ScaledContents。
// 名称：setScaledContents
// 地址：0x418deb08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLabel::setScaledContents(bool) */

void __thiscall QLabel::setScaledContents(QLabel *this,bool param_1)

{
  int iVar1;
  QRect aQStack_20 [20];

  iVar1 = *(int *)(this + 4);
  if ((bool)(*(byte *)(iVar1 + 0x15c) & 1) != param_1) {
    *(byte *)(iVar1 + 0x15c) = *(byte *)(iVar1 + 0x15c) & 0xfe | param_1;
    if (!param_1) {
      if (*(int **)(iVar1 + 0x148) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x148) + 4))();
      }
      *(undefined4 *)(iVar1 + 0x148) = 0;
      if (*(int **)(iVar1 + 0x14c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x14c) + 4))();
      }
      *(undefined4 *)(iVar1 + 0x14c) = 0;
    }
    QWidget::contentsRect();
    QWidget::update((QWidget *)this,aQStack_20);
  }
  return;
}
