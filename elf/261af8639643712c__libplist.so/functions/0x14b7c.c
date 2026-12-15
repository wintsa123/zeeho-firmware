// 功能：实现 plist_new_dict：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、plist_new_node，读写参数对象字段。
// 名称：plist_new_dict
// 地址：0x14b7c
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_dict(void)

{
  int iVar1;

  iVar1 = plist_new_plist_data();
  *(undefined4 *)(iVar1 + 0x10) = 5;
  plist_new_node();
  return;
}
