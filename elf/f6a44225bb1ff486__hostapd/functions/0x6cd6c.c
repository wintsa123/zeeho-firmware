// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00032538、FUN_0003247e，使用字符串 "GAS: Send comeback request to %02x:%02x:%02x:…"，读写参数对象字段。
// 名称：FUN_0006cd6c
// 地址：0x6cd6c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006cd6c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  uVar2 = (uint)(param_3 * 0x400) / 1000000;
  uVar1 = (uint)(param_3 * 0x400) % 1000000;
  FUN_000337a0(2,"GAS: Send comeback request to %02x:%02x:%02x:%02x:%02x:%02x in %u secs %u usecs",
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),uVar2,uVar1);
  FUN_00032538(0x6d159,param_1,param_2);
  FUN_0003247e(uVar2,uVar1,0x6d159,param_1,param_2);
  return;
}
