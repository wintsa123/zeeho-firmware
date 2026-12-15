// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af000，操作全局量 DAT_003181dc、UNK_00322adc，根据条件分支处理，包含循环遍历。
// 名称：FUN_001aa208
// 地址：0x1aa208
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_001aa208(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = &DAT_003181dc;
  puVar3 = (undefined4 *)&UNK_00322adc;
  do {
    iVar1 = FUN_001af000(*puVar2,param_1);
    if (iVar1 != 0) {
      return puVar2;
    }
    puVar3 = puVar3 + 1;
    puVar2 = (undefined4 *)*puVar3;
  } while (puVar2 != (undefined4 *)0x0);
  return (undefined4 *)0x0;
}
