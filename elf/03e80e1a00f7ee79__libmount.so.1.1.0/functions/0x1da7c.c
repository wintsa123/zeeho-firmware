// 功能：实现 mnt_table_is_empty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mnt_table_is_empty
// 地址：0x1da7c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_table_is_empty(int param_1)

{
  if (param_1 == 0) {
    return true;
  }
  return *(int *)(param_1 + 0x28) == param_1 + 0x28;
}
