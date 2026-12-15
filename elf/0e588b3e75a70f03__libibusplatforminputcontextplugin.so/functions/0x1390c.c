// 功能：通过过程链接表转发对 QtSharedPointer::ExternalRefCountData::getAndRef 的调用。
// 名称：getAndRef
// 地址：0x1390c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QtSharedPointer::ExternalRefCountData::getAndRef(QObject *param_1)

{
  getAndRef(param_1);
  return;
}
