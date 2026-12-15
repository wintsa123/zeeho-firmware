// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、conflicts、s，使用字符串 "Excessive name conflicts (%lu) for %##s (%s);…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00159f8c
// 地址：0x159f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00159f8c(int param_1,undefined2 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  uVar3 = *(int *)(param_1 + 0x1fdc) + 1;
  *(int *)(param_1 + 0x1fd8) = *(int *)(param_1 + 0xdc);
  *(uint *)(param_1 + 0x1fdc) = uVar3;
  if (0xe < uVar3) {
    iVar2 = mDNSPlatformOneSecond * 5 + *(int *)(param_1 + 0xdc);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x1fe0) = iVar2;
    uVar4 = *param_3;
    uVar1 = DNSTypeName(*param_2);
    LogMsgWithLevel(0,"Excessive name conflicts (%lu) for %##s (%s); rate limiting in effect",uVar3,
                    uVar4,uVar1);
  }
  return;
}
