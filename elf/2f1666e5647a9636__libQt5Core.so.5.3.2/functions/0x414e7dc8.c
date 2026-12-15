// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac68，读写参数对象字段。
// 名称：FUN_414e7dc8
// 地址：0x414e7dc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e7dc8(undefined4 *param_1,undefined4 *param_2)

{
  byte bVar1;
  ushort *puVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)*param_1;
  FUN_414dac68(*puVar3);
  FUN_414dac68(puVar3[1],param_2);
  bVar1 = *(byte *)param_1[1];
  puVar2 = (ushort *)*param_2;
  *param_2 = puVar2 + 1;
  *puVar2 = (ushort)bVar1;
  return;
}
