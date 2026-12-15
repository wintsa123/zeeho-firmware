// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x54c。
// 名称：FUN_00089a1c
// 地址：0x89a1c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00089a1c(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  while( true ) {
    if (*(uint *)(param_1 + 0x24) <= uVar2) {
      return 0;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x28) + uVar2 * 4) + 0x54c);
    if ((iVar1 != 0) && (iVar1 = (*(code *)*param_2)(iVar1,param_2[1]), iVar1 != 0)) break;
    uVar2 = uVar2 + 1;
  }
  return 1;
}
