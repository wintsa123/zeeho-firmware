// 功能：实现 mnt_new_table_from_file：初始化、分配或创建对象并建立所需关联；调用 FUN_00022484，根据条件分支处理。
// 名称：mnt_new_table_from_file
// 地址：0x22534
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_new_table_from_file(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00022484(param_1,0);
  return;
}
