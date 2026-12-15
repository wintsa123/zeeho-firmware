// 功能：QPen：设置 CapStyle。
// 名称：setCapStyle
// 地址：0x41b98eac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setCapStyle(Qt::PenCapStyle) */

void __thiscall QPen::setCapStyle(QPen *this,int param_2)

{
  if (*(int *)(*(int *)this + 0x10) != param_2) {
    detach(this);
    *(int *)(*(int *)this + 0x10) = param_2;
  }
  return;
}
