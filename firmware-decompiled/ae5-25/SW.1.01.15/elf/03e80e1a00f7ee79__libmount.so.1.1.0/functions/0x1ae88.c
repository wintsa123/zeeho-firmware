// 功能：实现 mnt_fs_get_size：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_fs_get_size
// 地址：0x1ae88
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 mnt_fs_get_size(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return *(undefined8 *)(param_1 + 0x60);
}
