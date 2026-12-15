// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00014af6
// 地址：0x14af6
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

uint FUN_00014af6(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = 0;
  for (iVar2 = 0; iVar2 != param_2; iVar2 = iVar2 + 1) {
    if ((1 < iVar2 - 0x6aU) && (iVar2 != 0x70)) {
      uVar1 = (uint)*(byte *)(param_1 + iVar2) + (uVar1 >> 1 | uVar1 << 0x1f);
    }
  }
  return uVar1;
}
