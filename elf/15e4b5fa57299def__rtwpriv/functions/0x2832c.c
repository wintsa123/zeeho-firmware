// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x41c64e69、0x303b。
// 名称：FUN_0002832c
// 地址：0x2832c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0002832c(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  uVar1 = *param_1 * 0x41c64e69 + 0x303b;
  *param_1 = uVar1;
  iVar2 = 0;
  do {
    iVar3 = (iVar2 + (uVar1 >> 0x1d) & 7) + param_2 * 8;
    puVar4 = (undefined4 *)(param_1[6] + iVar3 * 8);
    if (*(int *)(param_1[6] + iVar3 * 8) == 0) {
      *puVar4 = param_3;
      puVar4[1] = param_4;
      param_1[1] = param_1[1] + 1;
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 8);
  return 1;
}
