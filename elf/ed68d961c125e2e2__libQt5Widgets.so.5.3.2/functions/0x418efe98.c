// 功能：QProgressBar：设置 Minimum。
// 名称：setMinimum
// 地址：0x418efe98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::setMinimum(int) */

void __thiscall QProgressBar::setMinimum(QProgressBar *this,int param_1)

{
  int iVar1;

  iVar1 = param_1;
  if (param_1 < *(int *)(*(int *)(this + 4) + 0x104)) {
    iVar1 = *(int *)(*(int *)(this + 4) + 0x104);
  }
  setRange(this,param_1,iVar1);
  return;
}
