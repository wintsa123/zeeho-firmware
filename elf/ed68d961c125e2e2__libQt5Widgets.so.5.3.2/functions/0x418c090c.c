// 功能：QAbstractSlider：设置 Maximum。
// 名称：setMaximum
// 地址：0x418c090c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setMaximum(int) */

void __thiscall QAbstractSlider::setMaximum(QAbstractSlider *this,int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x100);
  if (param_1 <= *(int *)(*(int *)(this + 4) + 0x100)) {
    iVar1 = param_1;
  }
  setRange(this,iVar1,param_1);
  return;
}
