// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x65c。
// 名称：FUN_000895dc
// 地址：0x895dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000895dc(int param_1)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x24) == iVar1) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x28) + iVar1 * 4) + 0x65c) != 0) break;
    iVar1 = iVar1 + 1;
  }
  return 1;
}
