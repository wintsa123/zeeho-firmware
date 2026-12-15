// 功能：通过过程链接表转发对 QStandardPaths::findExecutable 的调用。
// 名称：findExecutable
// 地址：0x19980
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QStandardPaths::findExecutable(QString *param_1,QStringList *param_2)

{
  findExecutable(param_1,param_2);
  return;
}
