// 功能：实现 mmc_execute_tuning：解析输入并执行相应处理流程；调用 mmc_retune_enable、printk，根据条件分支处理，返回处理结果。
// 名称：mmc_execute_tuning
// 地址：0x11760
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_execute_tuning(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = *param_1;
  pcVar4 = *(code **)(*(int *)(iVar5 + 0x144) + 0x28);
  iVar1 = 0;
  if (pcVar4 != (code *)0x0) {
    if (param_1[0x52] == 0) {
      uVar2 = 0x15;
    }
    else {
      uVar2 = 0x13;
    }
    iVar1 = (*pcVar4)(iVar5,uVar2,param_3,param_1[0x52],param_4);
    if (iVar1 == 0) {
      mmc_retune_enable(iVar5);
    }
    else {
      iVar3 = *(int *)(iVar5 + 0x34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar5 + 0x10);
      }
      printk(&_LC16,iVar3,iVar1);
    }
  }
  return iVar1;
}
