// 功能：返回表达式 *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x20) + 0x20) 的值。
// 名称：thread
// 地址：0x415aa24a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::thread() const */

undefined4 __thiscall QObject::thread(QObject *this)

{
  return *(undefined4 *)(*(int *)(*(int *)(this + 4) + 0x20) + 0x20);
}
