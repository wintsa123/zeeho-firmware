// 功能：实现 list_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：list_init
// 地址：0x16b42
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void list_init(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = param_1;
  return;
}
