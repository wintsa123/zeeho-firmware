// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414e8cc0，包含循环遍历，读写参数对象字段。
// 名称：FUN_414ee53e
// 地址：0x414ee53e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414ee53e(undefined4 *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;

  puVar1 = (undefined8 *)(param_2 + -8);
  puVar2 = param_1 + param_3 * 2;
  for (; param_1 != puVar2; param_1 = param_1 + 2) {
    uVar3 = FUN_414e8cc0(*param_1,param_1[1]);
    puVar1 = puVar1 + 1;
    *puVar1 = uVar3;
  }
  return;
}
