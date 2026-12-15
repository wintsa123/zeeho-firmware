// 功能：QDataStream：设置 状态。
// 名称：setStatus
// 地址：0x4154f686
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::setStatus(QDataStream::Status) */

void __thiscall QDataStream::setStatus(QDataStream *this,undefined4 param_2)

{
  if (*(int *)(this + 0x14) == 0) {
    *(undefined4 *)(this + 0x14) = param_2;
  }
  return;
}
