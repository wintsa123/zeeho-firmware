// 功能：通过过程链接表转发对 QFile::resize 的调用。
// 名称：resize
// 地址：0xa4bb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFile::resize(longlong param_1)

{
  resize(param_1);
  return;
}
