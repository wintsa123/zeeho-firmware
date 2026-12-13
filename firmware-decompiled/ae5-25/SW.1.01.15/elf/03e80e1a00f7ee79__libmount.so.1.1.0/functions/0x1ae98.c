// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：mnt_fs_get_usedsize
// 地址：0x1ae98
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 mnt_fs_get_usedsize(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined8 *)(param_1 + 0x68);
}
