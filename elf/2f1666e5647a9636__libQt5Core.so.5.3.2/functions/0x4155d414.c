// 功能：QTextStream：设置 状态。
// 名称：setStatus
// 地址：0x4155d414
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setStatus(QTextStream::Status) */

void __thiscall QTextStream::setStatus(QTextStream *this,undefined4 param_2)

{
  if (*(int *)(*(int *)(this + 4) + 0x94) == 0) {
    *(undefined4 *)(*(int *)(this + 4) + 0x94) = param_2;
  }
  return;
}
