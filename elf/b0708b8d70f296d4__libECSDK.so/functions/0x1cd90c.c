// 功能：将 flags 写入 DAT_003727a8。
// 名称：ENGINE_set_table_flags
// 地址：0x1cd90c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ENGINE_set_table_flags(uint flags)

{
  DAT_003727a8 = flags;
  return;
}
