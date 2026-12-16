// 功能：将调用转交给 ObexUtilDeinit。
// 名称：ImagingClientInstanceCleanupCallback
// 地址：0x1731cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001731f0) */

void ImagingClientInstanceCleanupCallback(int param_1)

{
  ObexUtilDeinit(param_1 + 0x1c);
  return;
}
