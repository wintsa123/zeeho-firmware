// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031a66、FUN_0003132a、FUN_0001b950，操作全局量 DAT_00046e38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c7d8
// 地址：0x1c7d8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c7d8(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_4 == -2) {
    uVar2 = 4;
  }
  else if (param_4 == -4) {
    uVar2 = 5;
  }
  else if (param_4 == -6) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  FUN_00031a66(param_2,0,param_4,0xc,0x1194,8,uVar2,0,0);
  iVar1 = FUN_0003132a(param_2 + 0x178,(&DAT_00046e38)[param_3]);
  if ((iVar1 == 0) || (iVar1 = FUN_0003132a(*(int *)(param_2 + 0x24) + 4,param_5), iVar1 == 0)) {
    return 0xfffefffc;
  }
  uVar2 = FUN_0001b950(param_1,param_2);
  return uVar2;
}
