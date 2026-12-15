// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415b9606，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_415b8da0
// 地址：0x415b8da0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b8da0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  FUN_415b9606(param_1,0);
  puVar2 = (undefined4 *)(param_1 + 0x90);
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x110));
  do {
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 400));
  do {
    puVar1 = puVar2 + 1;
    *puVar2 = 0;
    puVar2 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x210));
  return param_1;
}
