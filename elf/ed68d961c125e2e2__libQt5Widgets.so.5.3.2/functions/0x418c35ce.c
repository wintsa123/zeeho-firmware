// 功能：QAbstractSpinBox：隐藏 Event。
// 名称：hideEvent
// 地址：0x418c35ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::hideEvent(QHideEvent*) */

undefined8 __thiscall QAbstractSpinBox::hideEvent(QAbstractSpinBox *this,QHideEvent *param_1)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  FUN_418c17a2(piVar1);
  if ((int)((uint)*(byte *)(piVar1 + 0x65) << 0x1f) < 0) {
    (**(code **)(*piVar1 + 0x24))(piVar1,0);
  }
  return CONCAT44(param_1,this);
}
