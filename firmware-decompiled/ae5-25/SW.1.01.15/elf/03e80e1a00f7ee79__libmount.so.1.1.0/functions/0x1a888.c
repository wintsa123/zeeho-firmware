// 功能：实现 mnt_fs_is_pseudofs：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_fs_is_pseudofs
// 地址：0x1a888
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_fs_is_pseudofs(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x74) & 2;
  }
  return uVar1;
}
