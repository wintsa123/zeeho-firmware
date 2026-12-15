// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x98) 的值。
// 名称：pid
// 地址：0x4155ab6a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::pid() const */

undefined8 __thiscall QProcess::pid(QProcess *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x98);
}
