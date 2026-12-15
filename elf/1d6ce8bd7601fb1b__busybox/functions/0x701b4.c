// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec，操作全局量 DAT_000a4274，根据条件分支处理，包含循环遍历。
// 名称：FUN_000701b4
// 地址：0x701b4
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_000701b4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar3 = &DAT_000a4274;
  do {
    puVar2 = (undefined4 *)*puVar3;
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    iVar1 = FUN_0008b8ec(*puVar2,param_1);
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0);
  return puVar2;
}
