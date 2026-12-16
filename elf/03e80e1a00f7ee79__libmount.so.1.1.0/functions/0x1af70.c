// 功能：实现 mnt_fs_get_attribute：查询、读取或获取所需数据；调用 mnt_optstr_get_option，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_fs_get_attribute
// 地址：0x1af70
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_fs_get_attribute(int param_1)

{
  char cVar1;

  if (param_1 == 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    return 1;
  }
  cVar1 = mnt_optstr_get_option();
  return (int)cVar1;
}
