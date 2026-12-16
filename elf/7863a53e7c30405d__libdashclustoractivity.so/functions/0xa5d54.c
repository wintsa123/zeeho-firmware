// 功能：通过过程链接表转发对 QFont::setFamily 的调用。
// 名称：setFamily
// 地址：0xa5d54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFont::setFamily(QString *param_1)

{
  setFamily(param_1);
  return;
}
