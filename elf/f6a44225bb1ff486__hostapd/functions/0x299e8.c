// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、GTK_INIT、memset、FUN_00029890，使用字符串 "WPA: group state machine entering state GTK_I…"，读写参数对象字段。
// 名称：FUN_000299e8
// 地址：0x299e8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000299e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000337a0(2,"WPA: group state machine entering state GTK_INIT (VLAN-ID %d)",
               *(undefined4 *)(param_2 + 4));
  *(undefined1 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  memset((void *)(param_2 + 0x68),0,0x40);
  *(undefined4 *)(param_2 + 0x18) = 1;
  *(undefined4 *)(param_2 + 0x1c) = 2;
  *(undefined4 *)(param_2 + 0x14c) = 4;
  *(undefined4 *)(param_2 + 0x150) = 5;
  *(undefined4 *)(param_2 + 0x154) = 6;
  *(undefined4 *)(param_2 + 0x158) = 7;
  FUN_00029890(param_1,param_2,1,param_4);
  return;
}
