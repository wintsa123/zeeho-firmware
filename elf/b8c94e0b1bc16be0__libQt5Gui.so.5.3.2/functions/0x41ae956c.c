// 功能：读取并返回 this 偏移 0xc 处的字段。
// 名称：applicationState
// 地址：0x41ae956c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationStateChangeEvent::applicationState() const */

undefined4 __thiscall
QApplicationStateChangeEvent::applicationState(QApplicationStateChangeEvent *this)

{
  return *(undefined4 *)(this + 0xc);
}
