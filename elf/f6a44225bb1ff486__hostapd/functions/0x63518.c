// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076720、FUN_00076348、FUN_000762e0、FUN_00063464、FUN_00033dca，使用字符串 "DPP: EC_PUBKEY"，并访问全局量 LAB_00063538，根据条件分支处理。
// 名称：FUN_00063518
// 地址：0x63518
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00063518(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  undefined8 uVar4;

  FUN_00076720(param_2,param_1);
  iVar1 = FUN_00076348(param_2,1);
  if (iVar1 == 0) {
    uVar4 = FUN_000762e0(param_2);
    iVar1 = (int)uVar4;
    uVar3 = extraout_r2_00;
    if (iVar1 == 0) goto LAB_00063538;
    pcVar2 = "DPP: EC_PUBKEY";
  }
  else {
    pcVar2 = "DPP: ECPrivateKey";
  }
  FUN_00063464(pcVar2,iVar1);
  uVar4 = CONCAT44(extraout_r1,iVar1);
  uVar3 = extraout_r2;
LAB_00063538:
  FUN_00033dca((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar3,param_4);
  return;
}
