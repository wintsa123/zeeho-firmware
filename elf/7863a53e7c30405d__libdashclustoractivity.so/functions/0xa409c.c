// 功能：通过过程链接表转发对 QFile::setFileName 的调用。
// 名称：setFileName
// 地址：0xa409c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFile::setFileName(QString *param_1)

{
  setFileName(param_1);
  return;
}
