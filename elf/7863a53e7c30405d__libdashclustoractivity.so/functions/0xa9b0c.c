// 功能：通过过程链接表转发对 QByteArray::append 的调用。
// 名称：append
// 地址：0xa9b0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QByteArray::append(char *param_1)

{
  append(param_1);
  return;
}
