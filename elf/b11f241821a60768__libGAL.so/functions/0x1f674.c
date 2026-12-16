// 功能：实现 gcoHAL_Query3DCoreCount：查询、读取或获取所需数据；调用 FUN_0002f378，操作全局量 DAT_00055528。
// 名称：gcoHAL_Query3DCoreCount
// 地址：0x1f674
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoHAL_Query3DCoreCount(void)

{
  DAT_00055528 = DAT_00055528 + 1;
  FUN_0002f378(0);
  DAT_00055528 = DAT_00055528 + 1;
  return;
}
