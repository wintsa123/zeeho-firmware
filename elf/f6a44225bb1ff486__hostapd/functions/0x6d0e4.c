// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000819aa、FUN_0006ce54、FUN_0006cf50、FUN_000337a0、FUN_00033dac，使用字符串 "GAS: Failed to send Action frame to %02x:%02x…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006d0e4
// 地址：0x6d0e4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d0e4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = param_1;
  iVar2 = param_2;
  iVar1 = FUN_000819aa(*(undefined1 *)(param_2 + 0x12));
  if (iVar1 == 0) {
    FUN_0006ce54(param_1,param_2,4);
    return;
  }
  if ((*(byte *)(param_2 + 0x14) & 6) == 2) {
    uVar3 = 0x96;
  }
  else {
    uVar3 = 1000;
  }
  iVar2 = FUN_0006cf50(param_1,param_2,iVar1,uVar3,uVar4,iVar2,param_3,param_4);
  if (iVar2 < 0) {
    FUN_000337a0(2,"GAS: Failed to send Action frame to %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
                 *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
                 *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
    FUN_0006ce54(param_1,param_2,4);
  }
  FUN_00033dac(iVar1);
  return;
}
