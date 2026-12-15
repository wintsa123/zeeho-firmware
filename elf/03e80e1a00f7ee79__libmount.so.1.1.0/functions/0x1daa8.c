// 功能：实现 mnt_table_enable_comments：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段。
// 名称：mnt_table_enable_comments
// 地址：0x1daa8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_table_enable_comments(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  return;
}
