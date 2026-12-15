// 功能：QTextEncoder：检查是否具有 Failure。
// 名称：hasFailure
// 地址：0x415bbb8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEncoder::hasFailure() const */

bool __thiscall QTextEncoder::hasFailure(QTextEncoder *this)

{
  return *(int *)(this + 0xc) != 0;
}
