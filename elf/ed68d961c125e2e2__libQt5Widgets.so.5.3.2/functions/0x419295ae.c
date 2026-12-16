// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，包含循环遍历，读写参数对象字段。
// 名称：FUN_419295ae
// 地址：0x419295ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419295ae(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  puVar7 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x20);
    puVar7 = puVar7 + 1;
    puVar6 = (undefined4 *)*puVar7;
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *puVar1 = *puVar6;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = puVar6[4];
    uVar3 = puVar6[5];
    uVar4 = puVar6[6];
    uVar5 = puVar6[7];
    *param_1 = puVar1;
    puVar1[4] = uVar2;
    puVar1[5] = uVar3;
    puVar1[6] = uVar4;
    puVar1[7] = uVar5;
  }
  return;
}
