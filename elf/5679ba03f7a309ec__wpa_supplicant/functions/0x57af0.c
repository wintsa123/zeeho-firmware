// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00057af0
// 地址：0x57af0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057af0(int *param_1,void *param_2,void *param_3,undefined4 param_4)

{
  FUN_00054846(param_1,"Update channel list");
  memcpy((void *)(*param_1 + 0xc),param_2,0x400);
  FUN_000595b4(param_1,"channels",*param_1 + 0xc);
  memcpy((void *)(*param_1 + 0x40c),param_3,0x400);
  FUN_000595b4(param_1,"cli_channels",*param_1 + 0x40c,param_4);
  return;
}
