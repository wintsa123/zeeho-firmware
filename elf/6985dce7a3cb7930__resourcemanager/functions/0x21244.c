// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021228、FUN_000211f8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021244
// 地址：0x21244
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00021244(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;

  puVar1 = (undefined4 *)(param_2 + param_4 * 8);
  puVar2 = (undefined4 *)(param_3 + param_4 * 8);
  while (bVar3 = param_4 != 0, param_4 = param_4 + -1, bVar3) {
    puVar1[-2] = puVar2[-2];
    FUN_00021228(puVar1 + -1,puVar2 + -1);
    FUN_000211f8(puVar2 + -1);
    puVar1 = puVar1 + -2;
    puVar2 = puVar2 + -2;
  }
  return;
}
