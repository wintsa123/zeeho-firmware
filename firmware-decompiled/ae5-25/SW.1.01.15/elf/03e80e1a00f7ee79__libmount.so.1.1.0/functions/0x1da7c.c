// 功能：功能未能确认；检查条件 param_1 == 0。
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
