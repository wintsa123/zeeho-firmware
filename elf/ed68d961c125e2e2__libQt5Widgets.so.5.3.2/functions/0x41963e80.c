// 功能：QGraphicsLinearLayout：设置 Orientation。
// 名称：setOrientation
// 地址：0x41963e80
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::setOrientation(Qt::Orientation) */

void __thiscall QGraphicsLinearLayout::setOrientation(QGraphicsLinearLayout *this,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x88) == param_2) {
    return;
  }
  QGridLayoutEngine::transpose();
  iVar1 = *(int *)this;
  *(int *)(iVar2 + 0x88) = param_2;
                    /* WARNING: Could not recover jumptable at 0x41963ea6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))(this);
  return;
}
