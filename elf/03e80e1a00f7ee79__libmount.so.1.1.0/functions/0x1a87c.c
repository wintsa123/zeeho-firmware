// 功能：实现 mnt_fs_is_swaparea：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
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
