// 功能：QTextStream：重置 状态。
// 名称：resetStatus
// 地址：0x4155d40a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::resetStatus() */

void __thiscall QTextStream::resetStatus(QTextStream *this)

{
  *(undefined4 *)(*(int *)(this + 4) + 0x94) = 0;
  return;
}
