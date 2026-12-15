// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00043f18、FUN_00043f82、FUN_00034316、FUN_000337d8，使用字符串 "SAE: Too short confirm message"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00045cca
// 地址：0x45cca
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00045cca(int param_1,undefined2 *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_58 [68];

  if (*(int *)(param_1 + 0x4c) == 0) {
    return 0xffffffff;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x4c) + 0x40);
  if (param_3 < iVar5 + 2U) {
    pcVar2 = "SAE: Too short confirm message";
  }
  else {
    FUN_000337a0(2,"SAE: peer-send-confirm %u",*param_2);
    iVar4 = *(int *)(param_1 + 0x38);
    if (iVar4 != 0) {
      iVar3 = *(int *)(param_1 + 0x4c);
      iVar1 = *(int *)(iVar3 + 0x44);
      if (iVar1 != 0) {
        if (*(int *)(iVar3 + 100) == 0) {
          if (*(int *)(iVar3 + 0x50) == 0) {
            return 0xffffffff;
          }
          if (*(int *)(iVar3 + 0x48) == 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_00043f18(param_1,param_2,iVar4,*(int *)(iVar3 + 0x50),iVar1,
                               *(int *)(iVar3 + 0x48),auStack_58);
        }
        else {
          if (*(int *)(iVar3 + 0x54) == 0) {
            return 0xffffffff;
          }
          if (*(int *)(iVar3 + 0x4c) == 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_00043f82(param_1,param_2,iVar4,*(int *)(iVar3 + 0x54),iVar1,
                               *(int *)(iVar3 + 0x4c),auStack_58);
        }
        if (iVar4 < 0) {
          return 0xffffffff;
        }
        iVar4 = FUN_00034316(auStack_58,param_2 + 1,iVar5);
        if (iVar4 == 0) {
          return 0;
        }
        FUN_000337a0(2,"SAE: Confirm mismatch");
        FUN_000337d8(2,"SAE: Received confirm",param_2 + 1,iVar5);
        FUN_000337d8(2,"SAE: Calculated verifier",auStack_58,iVar5);
        return 0xffffffff;
      }
    }
    pcVar2 = "SAE: Temporary data not yet available";
  }
  FUN_000337a0(2,pcVar2);
  return 0xffffffff;
}
