// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，包含循环遍历，读写参数对象字段。
// 名称：FUN_41966616
// 地址：0x41966616
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41966616(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;

  puVar7 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x10);
    puVar7 = puVar7 + 1;
    puVar5 = (undefined4 *)*puVar7;
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    uVar4 = puVar5[2];
    uVar6 = puVar5[3];
    *param_1 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    puVar1[3] = uVar6;
  }
  return;
}
