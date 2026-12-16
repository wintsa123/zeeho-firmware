// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031332、FUN_0003345c、strlen、FUN_00036c80、FUN_000361e8，使用字符串 "%#s.local."，并访问全局量 DAT_0007ad20，根据条件分支处理。
// 名称：FUN_00037970
// 地址：0x37970
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00037970(byte *param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  size_t sVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int local_450;
  char acStack_44c [64];
  char acStack_40c [1016];

  *param_4 = 0;
  FUN_00031332(param_1,acStack_44c);
  uVar5 = (uint)*param_1;
  if (uVar5 != 0) {
    uVar5 = uVar5 + 1;
  }
  FUN_0003345c(acStack_40c,0x3f1,"%#s.local.",param_1 + uVar5);
  sVar1 = strlen(acStack_44c);
  sVar2 = strlen(acStack_40c);
  iVar3 = FUN_00036c80(0x42,sVar1 + sVar2 + 0x10,param_3);
  *param_4 = iVar3;
  uVar4 = FUN_000361e8(param_5);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  FUN_00011d68(&DAT_0007ad20,param_2,0);
  iVar3 = *param_4;
  uVar4 = FUN_000361e8();
  *(undefined4 *)(iVar3 + 0x2c) = uVar4;
  uVar4 = FUN_000361e8(param_6);
  *(undefined4 *)(*param_4 + 0x30) = uVar4;
  local_450 = *param_4 + 0x34;
  FUN_0003ce20(acStack_44c,&local_450);
  FUN_0003ce20(acStack_40c,&local_450);
  FUN_0003ce20(&DAT_00052b30,&local_450);
  return;
}
