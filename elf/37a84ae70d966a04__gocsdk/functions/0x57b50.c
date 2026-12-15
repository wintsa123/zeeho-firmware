// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xd938、0xd93c、0xd940。
// 名称：FUN_00057b50
// 地址：0x57b50
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00057b50(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)(param_1 + 0xd938);
  uVar2 = *(undefined4 *)(param_1 + 0xd93c);
  uVar3 = *(undefined4 *)(param_1 + 0xd940);
  *param_2 = *(undefined4 *)(param_1 + 0xd934);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xd948);
  uVar2 = *(undefined4 *)(param_1 + 0xd94c);
  uVar3 = *(undefined4 *)(param_1 + 0xd950);
  param_2[4] = *(undefined4 *)(param_1 + 0xd944);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  param_2[8] = *(undefined4 *)(param_1 + 0xd954);
  uVar1 = *(undefined4 *)(param_1 + 0xd95c);
  uVar2 = *(undefined4 *)(param_1 + 0xd960);
  uVar3 = *(undefined4 *)(param_1 + 0xd964);
  *param_3 = *(undefined4 *)(param_1 + 0xd958);
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xd96c);
  uVar2 = *(undefined4 *)(param_1 + 0xd970);
  uVar3 = *(undefined4 *)(param_1 + 0xd974);
  param_3[4] = *(undefined4 *)(param_1 + 0xd968);
  param_3[5] = uVar1;
  param_3[6] = uVar2;
  param_3[7] = uVar3;
  param_3[8] = *(undefined4 *)(param_1 + 0xd978);
  uVar1 = *(undefined4 *)(param_1 + 0xd980);
  uVar2 = *(undefined4 *)(param_1 + 0xd984);
  uVar3 = *(undefined4 *)(param_1 + 0xd988);
  *param_4 = *(undefined4 *)(param_1 + 0xd97c);
  param_4[1] = uVar1;
  param_4[2] = uVar2;
  param_4[3] = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0xd990);
  uVar2 = *(undefined4 *)(param_1 + 0xd994);
  uVar3 = *(undefined4 *)(param_1 + 0xd998);
  param_4[4] = *(undefined4 *)(param_1 + 0xd98c);
  param_4[5] = uVar1;
  param_4[6] = uVar2;
  param_4[7] = uVar3;
  param_4[8] = *(undefined4 *)(param_1 + 0xd99c);
  return;
}
