// 功能：将调用转交给 mnt_match_fstype。
// 名称：mnt_fs_match_fstype
// 地址：0x1b11c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_fs_match_fstype(int param_1)

{
  mnt_match_fstype(*(undefined4 *)(param_1 + 0x38));
  return;
}
