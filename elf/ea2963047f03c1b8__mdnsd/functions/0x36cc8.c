// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031684、FUN_00031332、FUN_000313a0、strlen、FUN_00036c80，操作全局量 DAT_0007ad20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00036cc8
// 地址：0x36cc8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4
FUN_00036cc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  undefined4 uVar5;
  int local_a8c;
  undefined1 auStack_a88 [64];
  char acStack_a48 [64];
  undefined1 auStack_a08 [256];
  undefined1 auStack_908 [256];
  char acStack_808 [1012];
  char acStack_414 [1016];

  *param_4 = 0;
  iVar1 = FUN_00031684(param_1,auStack_a88,auStack_a08,auStack_908);
  if (iVar1 == 0) {
    uVar5 = 0xfffefff3;
  }
  else {
    FUN_00031332(auStack_a88,acStack_a48,0);
    FUN_000313a0(auStack_a08,acStack_808,0x5c);
    FUN_000313a0(auStack_908,acStack_414,0x5c);
    sVar2 = strlen(acStack_a48);
    sVar3 = strlen(acStack_808);
    sVar4 = strlen(acStack_414);
    iVar1 = FUN_00036c80(param_5,sVar2 + sVar3 + 0xf + sVar4,param_3);
    *param_4 = iVar1;
    uVar5 = FUN_000361e8(param_6);
    *(undefined4 *)(iVar1 + 0x28) = uVar5;
    FUN_00011d68(&DAT_0007ad20,param_2,0);
    iVar1 = *param_4;
    uVar5 = FUN_000361e8();
    *(undefined4 *)(iVar1 + 0x2c) = uVar5;
    uVar5 = FUN_000361e8(param_7);
    *(undefined4 *)(*param_4 + 0x30) = uVar5;
    local_a8c = *param_4 + 0x34;
    FUN_0003ce20(acStack_a48,&local_a8c);
    FUN_0003ce20(acStack_808,&local_a8c);
    FUN_0003ce20(acStack_414,&local_a8c);
    uVar5 = 0;
  }
  return uVar5;
}
