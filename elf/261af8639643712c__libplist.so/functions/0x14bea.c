// 功能：实现 plist_new_uint：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、plist_new_node。
// 名称：plist_new_uint
// 地址：0x14bea
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_uint(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)plist_new_plist_data();
  *puVar1 = param_1;
  puVar1[1] = param_2;
  puVar1[4] = 1;
  puVar1[2] = 8;
  puVar1[3] = 0;
  plist_new_node();
  return;
}
