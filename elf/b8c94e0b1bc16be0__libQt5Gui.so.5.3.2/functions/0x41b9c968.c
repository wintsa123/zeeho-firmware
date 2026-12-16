// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9c886，读写参数对象字段。
// 名称：FUN_41b9c968
// 地址：0x41b9c968
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c968(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar4 = param_3[2];
  uVar6 = param_3[3];
  uVar7 = param_3[4];
  uVar3 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[3];
  *param_3 = *param_1;
  param_3[1] = uVar3;
  param_3[2] = uVar5;
  param_3[3] = uVar8;
  param_3[4] = param_1[4];
  FUN_41b9c886(param_1,0,(param_2 - (int)param_1 >> 2) * -0x33333333,uVar1,uVar2,uVar4,uVar6,uVar7,
               *param_4);
  return;
}
