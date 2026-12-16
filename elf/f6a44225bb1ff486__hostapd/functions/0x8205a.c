// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00081b6c、FUN_00033dac、FUN_000819b2、FUN_00081ed2，使用字符串 "DPP: Too long response to fit in initial resp…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008205a
// 地址：0x8205a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0008205a(int *param_1,undefined1 *param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  short sVar2;

  sVar2 = *(short *)(param_1[2] + 0x34c);
  if ((*(uint *)(param_1[2] + 0x350) < *(uint *)(param_5 + 4)) || (sVar2 != 0)) {
    FUN_000337a0(2,"DPP: Too long response to fit in initial response - use GAS comeback");
    iVar1 = FUN_00081b6c(param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_000337a0(3,
                   "DPP: Could not create dialog for %02x:%02x:%02x:%02x:%02x:%02x (dialog token %u)"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3);
      FUN_00033dac(param_5);
      iVar1 = FUN_000819b2(param_3,1,0,10);
      if (iVar1 == 0) {
        return;
      }
      FUN_00081ed2();
    }
    else {
      *(int *)(iVar1 + 4) = param_5;
      *(int *)(iVar1 + 0x14) = param_4;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      if (sVar2 == 0) {
        sVar2 = 1;
      }
      *(undefined4 *)(iVar1 + 0xc) = 0;
      iVar1 = FUN_000819b2(param_3,0,sVar2,0xc);
      if (iVar1 == 0) {
        return;
      }
      FUN_00081ed2();
      FUN_00081cf8(iVar1,0);
    }
  }
  else {
    FUN_000337a0(2,"DPP: GAS Initial response (no comeback)");
    iVar1 = FUN_000819b2(param_3,0,0,*(int *)(param_5 + 4) + 0xc);
    if (iVar1 != 0) {
      FUN_00081ed2();
      FUN_00081cf8(iVar1,*(undefined2 *)(param_5 + 4));
      FUN_00081d26(iVar1,*(undefined4 *)(param_5 + 8),*(undefined4 *)(param_5 + 4));
      FUN_0006b440(param_1,1);
    }
    FUN_00033dac(param_5);
    if (iVar1 == 0) {
      return;
    }
  }
  if (param_4 != 0) {
    **(undefined1 **)(iVar1 + 8) = 9;
  }
  FUN_00023998(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,*(undefined4 *)(iVar1 + 8),
               *(undefined4 *)(iVar1 + 4));
  FUN_00033dac(iVar1);
  return;
}
