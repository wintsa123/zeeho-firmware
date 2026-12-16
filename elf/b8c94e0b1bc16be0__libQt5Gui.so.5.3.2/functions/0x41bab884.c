// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_41bab884
// 地址：0x41bab884
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bab884(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  puVar1 = (undefined4 *)(param_1 + 8);
  puVar3 = puVar1 + ((int)(*(byte *)(param_1 + 0x28) + 1) >> 1);
  puVar2 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x28) + 2) * 4);
  for (; puVar1 != puVar3; puVar1 = puVar1 + 1) {
    uVar4 = *puVar1;
    *puVar1 = *puVar2;
    *puVar2 = uVar4;
    puVar2 = puVar2 + -1;
  }
  *(byte *)(param_1 + 0x29) = *(byte *)(param_1 + 0x29) & 0xfd | (*(byte *)(param_1 + 0x29) ^ 2) & 2
  ;
  return;
}
