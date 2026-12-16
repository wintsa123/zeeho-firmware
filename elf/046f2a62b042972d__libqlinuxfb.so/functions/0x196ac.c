// 功能：通过过程链接表转发对 QDir::refresh 的调用。
// 名称：refresh
// 地址：0x196ac
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::refresh(void)

{
  refresh();
  return;
}
