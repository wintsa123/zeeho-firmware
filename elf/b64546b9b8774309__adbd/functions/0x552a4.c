// 功能：调用 memset 按字节填充内存。
// 名称：FUN_000552a4
// 地址：0x552a4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000552a4(undefined4 *param_1)

{
  memset(param_1,0,0x70);
  *param_1 = 0xc1059ed8;
  param_1[1] = 0x367cd507;
  param_1[2] = 0x3070dd17;
  param_1[3] = 0xf70e5939;
  param_1[4] = 0xffc00b31;
  param_1[5] = 0x68581511;
  param_1[6] = 0x64f98fa7;
  param_1[7] = 0xbefa4fa4;
  param_1[0x1b] = 0x1c;
  return 1;
}
