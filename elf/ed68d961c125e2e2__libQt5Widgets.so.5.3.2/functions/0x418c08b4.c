// 功能：QAbstractSlider：设置 Range。
// 名称：setRange
// 地址：0x418c08b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::setRange(int, int) */

void __thiscall QAbstractSlider::setRange(QAbstractSlider *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  if (param_2 < param_1) {
    param_2 = param_1;
  }
  iVar1 = *(int *)(iVar3 + 0x100);
  iVar2 = *(int *)(iVar3 + 0x104);
  *(int *)(iVar3 + 0x100) = param_1;
  *(int *)(iVar3 + 0x104) = param_2;
  if ((param_1 == iVar1) && (iVar2 == param_2)) {
    return;
  }
  (**(code **)(*(int *)this + 200))(this,0);
  rangeChanged(this,*(int *)(iVar3 + 0x100),*(int *)(iVar3 + 0x104));
  setValue((int)this);
  return;
}
