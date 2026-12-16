// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avfilter_transform，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004c144
// 地址：0x4c144
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0004c144(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,int param_10,int param_11)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 auStack_4c [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_30;
  undefined4 local_2c;

  puVar5 = (undefined4 *)(param_11 + -4);
  local_2c = param_5;
  local_30 = param_5;
  auStack_4c[1] = param_7;
  auStack_4c[2] = param_7;
  iVar3 = 0;
  puVar6 = (undefined4 *)(param_10 + -4);
  local_3c = param_4;
  uStack_38 = param_4;
  while( true ) {
    puVar1 = puVar5 + 9;
    puVar5 = puVar5 + 1;
    iVar4 = iVar3 + 1;
    iVar2 = avfilter_transform(puVar6[1],*puVar5,puVar6[9],*puVar1,param_2,param_3,param_6,param_8,
                               param_9);
    if ((iVar2 < 0) || (iVar4 == 3)) break;
    param_2 = auStack_4c[iVar3 + 4];
    param_3 = auStack_4c[iVar3 + 7];
    param_6 = auStack_4c[iVar4];
    iVar3 = iVar4;
    puVar6 = puVar6 + 1;
  }
  return;
}
