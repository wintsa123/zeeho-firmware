// 功能：将调用转交给 sync，不传入参数。
// 名称：direct_sync
// 地址：0x20150
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void direct_sync(void)

{
  sync();
  return;
}
