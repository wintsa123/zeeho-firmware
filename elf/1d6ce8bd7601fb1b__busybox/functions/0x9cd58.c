// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009cce2、FUN_0009c450，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009cd58
// 地址：0x9cd58
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009cd58(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int extraout_r3;
  uint uVar4;
  int iVar5;

  iVar3 = *(int *)(param_4 + 0x4c);
  uVar4 = param_3;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  iVar5 = param_4;
  if (iVar3 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae(param_4);
    iVar3 = extraout_r3;
  }
  uVar2 = FUN_0009cce2(param_1,param_3 * param_2,param_4,iVar3,iVar5);
  if (iVar1 != 0) {
    FUN_0009c450(param_4);
  }
  if (param_3 * param_2 != uVar2) {
    uVar4 = uVar2 / param_2;
  }
  return uVar4;
}
