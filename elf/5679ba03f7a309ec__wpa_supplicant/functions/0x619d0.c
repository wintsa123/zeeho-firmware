// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x560、0x55c。
// 名称：FUN_000619d0
// 地址：0x619d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000619d0(int param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  while ((uVar2 < *(uint *)(param_1 + 0x560) &&
         (iVar1 = (*param_2)(*(undefined4 *)(*(int *)(param_1 + 0x55c) + uVar2 * 4),param_3),
         iVar1 != 0))) {
    uVar2 = uVar2 + 1;
  }
  return;
}
