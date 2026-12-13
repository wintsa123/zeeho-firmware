// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：mnt_fs_get_parent_id
// 地址：0x1af00
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_parent_id(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  return *(undefined4 *)(param_1 + 0x14);
}
