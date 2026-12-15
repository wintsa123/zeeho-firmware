// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_000338a0、FUN_0005c6ec、FUN_0006d704、FUN_00033dac，使用字符串 "DPP: Authentication succeeded"，并访问全局量 DAT_000d02f4，根据条件分支处理。
// 名称：FUN_0006a340
// 地址：0x6a340
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006a340(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  FUN_000337a0(2,"DPP: Authentication succeeded");
  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"DPP-AUTH-SUCCESS init=%d",param_2);
  if (DAT_000d02f4 == 0x59) {
    FUN_000337a0(3,"DPP: TESTING - stop at Authentication Confirm");
    if (*(int *)(*(int *)(param_1 + 0x910) + 0x380) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x910) + 0x394) = 0;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 0x910);
    if (*(int *)(iVar2 + 0x380) == 0) {
      iVar1 = FUN_0005c6ec(iVar2,*(undefined4 *)(*(int *)(param_1 + 8) + 0x4f4),1,
                           *(undefined4 *)(*(int *)(param_1 + 8) + 0x4f8),0);
      if (iVar1 == 0) {
        FUN_000337a0(2,"DPP: No configuration request data available");
        return;
      }
      FUN_000337a0(2,"DPP: GAS request to %02x:%02x:%02x:%02x:%02x:%02x (freq %u MHz)",
                   *(undefined1 *)(iVar2 + 0x58),*(undefined1 *)(iVar2 + 0x59),
                   *(undefined1 *)(iVar2 + 0x5a),*(undefined1 *)(iVar2 + 0x5b),
                   *(undefined1 *)(iVar2 + 0x5c),*(undefined1 *)(iVar2 + 0x5d),
                   *(undefined4 *)(iVar2 + 0x180));
      iVar2 = FUN_0006d704(*(undefined4 *)(param_1 + 0x924),iVar2 + 0x58,
                           *(undefined4 *)(iVar2 + 0x180),iVar1,0x6a7d1,param_1);
      if (iVar2 < 0) {
        FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,"GAS: Failed to send Query Request");
        FUN_00033dac(iVar1);
        return;
      }
      FUN_000337a0(2,"DPP: GAS query started with dialog token %u");
      return;
    }
  }
  return;
}
