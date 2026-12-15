// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 4) + 0x98) 的值。
// 名称：processId
// 地址：0x4155ab72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::processId() const */

undefined8 __thiscall QProcess::processId(QProcess *this)

{
  return *(undefined8 *)(*(int *)(this + 4) + 0x98);
}
