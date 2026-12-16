// 功能：QDropEvent：设置 DropAction。
// 名称：setDropAction
// 地址：0x41ae8fb6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDropEvent::setDropAction(Qt::DropAction) */

void __thiscall QDropEvent::setDropAction(QDropEvent *this,uint param_2)

{
  if (((param_2 & *(uint *)(this + 0x1c)) == 0) && (param_2 != 0)) {
    param_2 = *(uint *)(this + 0x24);
  }
  *(uint *)(this + 0x20) = param_2;
  return;
}
