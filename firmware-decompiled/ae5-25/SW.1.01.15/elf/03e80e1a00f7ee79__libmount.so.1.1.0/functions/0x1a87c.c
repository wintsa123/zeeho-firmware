// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mnt_fs_is_swaparea
// 地址：0x1a87c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_fs_is_swaparea(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x74) & 8;
  }
  return uVar1;
}
