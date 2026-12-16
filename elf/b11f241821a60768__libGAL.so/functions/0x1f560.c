// 功能：实现 gcoHAL_QueryVideoMemory：查询、读取或获取所需数据；调用 gcoOS_QueryVideoMemory，操作全局量 DAT_00055528。
// 名称：gcoHAL_QueryVideoMemory
// 地址：0x1f560
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoHAL_QueryVideoMemory(void)

{
  DAT_00055528 = DAT_00055528 + 1;
  gcoOS_QueryVideoMemory(0);
  DAT_00055528 = DAT_00055528 + 1;
  return;
}
