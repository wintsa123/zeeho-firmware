// 功能：初始化 CRC32。
// 名称：initCRC32
// 地址：0x5f504
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* initCRC32(stCRC32_sts*) */

void initCRC32(stCRC32_sts *param_1)

{
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
