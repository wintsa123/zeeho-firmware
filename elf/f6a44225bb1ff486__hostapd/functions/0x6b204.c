// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_000337a0、FUN_00069e9e、FUN_0006b1d4、FUN_00069fe8，使用字符串 "DPP: Reply wait timeout - wait_time=%u diff_m…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b204
// 地址：0x6b204
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b204(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int local_30;
  int local_2c;

  iVar2 = param_1[0x244];
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x36c) != 0)) {
    uVar3 = param_1[0x256];
    if (uVar3 == 0) {
      uVar3 = 2000;
    }
    FUN_00033fae(&local_30);
    local_30 = local_30 - param_1[0x250];
    local_2c = local_2c - param_1[0x251];
    if (local_2c < 0) {
      local_30 = local_30 + -1;
      local_2c = local_2c + 1000000;
    }
    uVar1 = local_30 * 1000 + local_2c / 1000;
    FUN_000337a0(2,"DPP: Reply wait timeout - wait_time=%u diff_ms=%u",uVar3,uVar1);
    if (*(int *)(iVar2 + 0x374) == 0) {
      if (uVar3 <= uVar1) {
        FUN_000337a0(2,"DPP: Continue Initiator channel iteration");
        FUN_00069e9e(param_1);
        FUN_0006b1d4(param_1);
        FUN_00069fe8(param_1);
        return;
      }
    }
    else if (uVar3 <= uVar1) {
      FUN_000337a0(3,"DPP: No response received from responder - stopping initiation attempt");
      FUN_000338a0(param_1[0x14a],3,"DPP-AUTH-INIT-FAILED ");
      FUN_00069e9e(param_1);
      FUN_0006b1d4(param_1);
      FUN_0005cec4(iVar2);
      param_1[0x244] = 0;
      return;
    }
    uVar3 = uVar3 - uVar1;
    iVar4 = *(int *)(iVar2 + 0x180);
    if (*(int *)(iVar2 + 0x184) != 0) {
      iVar4 = *(int *)(iVar2 + 0x184);
    }
    FUN_000337a0(2,"DPP: Continue reply wait on channel %u MHz for %u ms",iVar4,uVar3);
    param_1[0x248] = 1;
    if ((*(int *)(*param_1 + 0x474) != iVar4) && (0 < *(int *)(*param_1 + 0x474))) {
      FUN_000337a0(3,
                   "DPP: Listen operation on non-operating channel (%d MHz) is not yet supported (operating channel: %d MHz)"
                   ,iVar4);
    }
    FUN_0003247e(uVar3 / 1000,(uVar3 % 1000) * 1000,0x6b205,param_1,0);
  }
  return;
}
