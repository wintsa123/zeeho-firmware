// 功能：向有长度限制的缓冲区写入格式化文本（snprintf）。
// 名称：FUN_0001ad2c
// 地址：0x1ad2c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001ad2c(byte *param_1,char *param_2,size_t param_3)

{
  snprintf(param_2,param_3,"%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
           (uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],
           (uint)param_1[5],(uint)param_1[6],(uint)param_1[7],(uint)param_1[8],(uint)param_1[9],
           (uint)param_1[10],(uint)param_1[0xb],(uint)param_1[0xc],(uint)param_1[0xd],
           (uint)param_1[0xe],(uint)param_1[0xf]);
  return;
}
