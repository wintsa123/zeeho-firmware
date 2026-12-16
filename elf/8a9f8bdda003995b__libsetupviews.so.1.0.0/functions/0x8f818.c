// 功能：SetupBongiovi：设置 DpsState。
// 名称：setDpsState
// 地址：0x8f818
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::setDpsState(bool, bool) */

void __thiscall SetupBongiovi::setDpsState(SetupBongiovi *this,bool param_1,bool param_2)

{
  int iVar1;

  if (param_1) {
    if (!param_2) {
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x38),0));
    }
    QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x48),0));
    iVar1 = *(int *)(this + 0x20);
  }
  else {
    if (!param_2) {
      SpLockButton::setIsDown(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x38),0));
    }
    QAbstractButton::setChecked(SUB41(*(undefined4 *)(*(int *)(this + 0x20) + 0x48),0));
    iVar1 = *(int *)(this + 0x20);
  }
  QAbstractButton::setChecked(SUB41(*(undefined4 *)(iVar1 + 0x4c),0));
  return;
}
