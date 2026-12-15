// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006f8f0、FUN_00033856、FUN_00034316、FUN_000337a0，使用字符串 "EAP-GTC: Response"，并访问全局量 LAB_0005b7b6，根据条件分支处理。
// 名称：FUN_0005b77c
// 地址：0x5b77c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005b77c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *local_14;

  local_14 = param_2;
  iVar1 = FUN_0006f8f0(0,6,param_3,&local_14,param_1);
  if (iVar1 == 0) {
    return;
  }
  if (local_14 == (undefined4 *)0x0) {
    return;
  }
  FUN_00033856(1,"EAP-GTC: Response",iVar1);
  iVar4 = *(int *)(param_1 + 0xd8);
  if (((iVar4 == 0) || (*(int *)(iVar4 + 0x40) == 0)) || (*(int *)(iVar4 + 0x48) != 0)) {
    pcVar3 = "EAP-GTC: Plaintext password not configured";
    uVar2 = 3;
  }
  else {
    if ((*(undefined4 **)(iVar4 + 0x44) == local_14) && (iVar1 = FUN_00034316(iVar1), iVar1 == 0)) {
      FUN_000337a0(2,"EAP-GTC: Done - Success");
      uVar2 = 1;
      goto LAB_0005b7b6;
    }
    pcVar3 = "EAP-GTC: Done - Failure";
    uVar2 = 2;
  }
  FUN_000337a0(uVar2,pcVar3);
  uVar2 = 2;
LAB_0005b7b6:
  *param_2 = uVar2;
  return;
}
