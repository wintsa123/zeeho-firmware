// 功能：实现 nextCheckState：检查条件或比较数据并返回判断结果；调用 QAbstractButton::nextCheckState、isCheckable、isChecked、setChecked，根据条件分支处理，返回处理结果。
// 名称：nextCheckState
// 地址：0x418bff30
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::nextCheckState() */

void __thiscall QAbstractButton::nextCheckState(QAbstractButton *this)

{
  byte bVar1;
  int iVar2;

  iVar2 = isCheckable(this);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = isChecked(this);
  setChecked(this,(bool)(bVar1 ^ 1));
  return;
}
