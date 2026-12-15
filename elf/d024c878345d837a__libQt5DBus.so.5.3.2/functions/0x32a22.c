// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000329f6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032a22
// 地址：0x32a22
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00032a22(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar4 = *param_1;
  uVar5 = param_1[1];
  puVar2 = param_4;
  while( true ) {
    puVar3 = param_1 + -2;
    iVar1 = FUN_000329f6(uVar4,puVar3,param_3,puVar2,param_4);
    if (iVar1 == 0) break;
    *param_1 = *puVar3;
    param_1[1] = param_1[-1];
    puVar2 = param_1;
    param_1 = puVar3;
    param_3 = extraout_r2;
  }
  *param_1 = uVar4;
  param_1[1] = uVar5;
  return;
}
