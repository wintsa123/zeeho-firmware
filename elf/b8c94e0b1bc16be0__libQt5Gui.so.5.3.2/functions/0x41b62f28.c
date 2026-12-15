// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b62f28
// 地址：0x41b62f28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b62f28(int *param_1,int param_2,int param_3,uint param_4,int param_5)

{
  int extraout_r1;
  undefined4 extraout_r1_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0x48);
  iVar4 = *(int *)(param_2 + 0x4c);
  iVar2 = (param_4 & 0x3f) - 0x20;
  *param_1 = param_2;
  if (param_3 == 0) {
    iVar1 = *(int *)(param_2 + 0x3c);
    param_1[2] = iVar4 - iVar2;
    param_1[1] = iVar1;
  }
  else {
    param_1[1] = *(int *)(param_2 + 0x40);
    param_1[2] = ((iVar3 - iVar4) - (param_5 - param_4)) - iVar2;
  }
  param_1[4] = (uint)(param_3 == 0);
  __aeabi_idivmod(param_1[2],iVar3);
  param_1[3] = 0;
  iVar2 = extraout_r1;
  if (extraout_r1 < 0) {
    iVar2 = extraout_r1 + iVar3;
  }
  param_1[2] = iVar2;
  while (*(int *)(param_1[1] + param_1[3] * 4) <= param_1[2]) {
    param_1[3] = param_1[3] + 1;
  }
  __aeabi_idivmod((param_5 - param_4) + iVar4,iVar3);
  *(undefined4 *)(param_2 + 0x4c) = extraout_r1_00;
  return param_1;
}
