// 功能：将调用转交给 plist_dict_set_item，不传入参数。
// 名称：plist_dict_insert_item
// 地址：0x176d0
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_dict_insert_item(void)

{
  plist_dict_set_item();
  return;
}
