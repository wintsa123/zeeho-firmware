// 功能：QBrush：设置 Style。
// 名称：setStyle
// 地址：0x41b5f054
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::setStyle(Qt::BrushStyle) */

void __thiscall QBrush::setStyle(QBrush *this,int param_2)

{
  int iVar1;

  if ((*(int *)(*(int *)this + 4) != param_2) && (iVar1 = FUN_41b5e308(param_2), iVar1 != 0)) {
    detach(this,param_2);
    *(int *)(*(int *)this + 4) = param_2;
  }
  return;
}
