// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014880，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014b40
// 地址：0x14b40
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_00014b40(int *param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r3;
  int iVar5;

  iVar1 = *param_2;
  if (param_3 != 0) {
    iVar1 = iVar1 + (param_7 >> 1);
  }
  iVar3 = *param_4;
  if (param_5 != 0) {
    iVar3 = iVar3 + (param_7 >> 1);
  }
  FUN_00014880(iVar1,iVar3,param_6,param_7,0x10,param_8,param_9,param_10,param_11,param_12,param_13)
  ;
  iVar1 = extraout_r3;
  if (*param_1 != 3) {
    param_6 = param_6 >> 1;
    iVar1 = extraout_r3 >> 1;
    if (*param_1 == 1) {
    }
  }
  iVar2 = param_2[1];
  iVar1 = iVar1 >> 1;
  iVar3 = 0;
  if (param_3 != 0) {
    iVar2 = iVar2 + iVar1;
    iVar3 = iVar1;
  }
  iVar4 = param_4[1];
  iVar5 = 0;
  if (param_5 != 0) {
    iVar4 = iVar4 + iVar1;
    iVar5 = iVar1;
  }
  FUN_00014880(iVar2,iVar4);
  FUN_00014880(param_2[2] + iVar3,param_4[2] + iVar5,param_6);
  return;
}
