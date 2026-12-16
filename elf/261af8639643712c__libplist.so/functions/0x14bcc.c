// 功能：实现 plist_new_bool：初始化、分配或创建对象并建立所需关联；调用 plist_new_plist_data、plist_new_node，读写参数对象字段。
// 名称：plist_new_bool
// 地址：0x14bcc
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void plist_new_bool(undefined1 param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)plist_new_plist_data();
  *puVar1 = param_1;
  *(undefined4 *)(puVar1 + 0x10) = 0;
  *(undefined4 *)(puVar1 + 8) = 1;
  *(undefined4 *)(puVar1 + 0xc) = 0;
  plist_new_node();
  return;
}
