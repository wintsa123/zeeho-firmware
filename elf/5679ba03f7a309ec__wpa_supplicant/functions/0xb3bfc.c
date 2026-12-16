// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00140294，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000b3bfc
// 地址：0xb3bfc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b3bfc(int param_1)

{
  int iVar1;

  iVar1 = 0;
  do {
    if ((&DAT_00140294)[iVar1 * 8] == param_1) {
      return &DAT_00140294 + iVar1 * 8;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xb);
  return (undefined4 *)0x0;
}
