// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x8c) 的值。
// 名称：error
// 地址：0x4155ab7a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::error() const */

undefined4 __thiscall QProcess::error(QProcess *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x8c);
}
