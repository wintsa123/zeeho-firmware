// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000a2bc8、DAT_000a2ba0，包含循环遍历，读写参数对象字段。
// 名称：FUN_00019060
// 地址：0x19060
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019060(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  puVar2 = &DAT_000a2bc8;
  puVar3 = &DAT_000a2ba0;
  puVar4 = (undefined4 *)(param_1 + -8);
  do {
    uVar5 = *puVar3;
    puVar1 = puVar4 + 2;
    *puVar1 = *puVar2;
    puVar4[3] = uVar5;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x48));
  return;
}
