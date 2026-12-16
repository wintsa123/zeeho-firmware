// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_41b9ca50
// 地址：0x41b9ca50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9ca50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar4 = param_1[2];
  uVar6 = param_1[3];
  uVar8 = param_1[4];
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar7 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar5;
  param_1[3] = uVar7;
  param_1[4] = param_2[4];
  *param_2 = uVar1;
  param_2[1] = uVar2;
  param_2[2] = uVar4;
  param_2[3] = uVar6;
  param_2[4] = uVar8;
  return;
}
