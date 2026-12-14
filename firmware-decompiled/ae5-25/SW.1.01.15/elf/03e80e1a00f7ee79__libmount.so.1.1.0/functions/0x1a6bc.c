// 功能：实现 mnt_fs_get_srcpath：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_fs_get_srcpath
// 地址：0x1a6bc
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_fs_get_srcpath(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x28) != 0)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x24);
}
