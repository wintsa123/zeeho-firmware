// 功能：按字节填充内存（memset）。
// 名称：CsrBtPanAppInitInstanceData
// 地址：0x1060a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001060ce) */

void CsrBtPanAppInitInstanceData(void *param_1)

{
  memset(param_1,0,0x3c);
  return;
}
