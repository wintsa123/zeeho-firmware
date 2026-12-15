// 功能：通过过程链接表转发对 QAbstractItemModelPrivate::staticEmptyModel 的调用。
// 名称：staticEmptyModel
// 地址：0x41868d38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModelPrivate::staticEmptyModel(void)

{
  staticEmptyModel();
  return;
}
