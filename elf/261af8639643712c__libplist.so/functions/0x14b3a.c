// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 node_detach、plist_get_data、plist_free_data、node_iterator_create、node_iterator_next，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00014b3a
// 地址：0x14b3a
// 组件：libplist.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b3a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = node_detach(*(undefined4 *)(param_1 + 0x1c),param_1);
  plist_get_data(param_1);
  plist_free_data();
  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar2 = node_iterator_create(*(undefined4 *)(param_1 + 0x20));
  while (iVar3 = node_iterator_next(uVar2), iVar3 != 0) {
    FUN_00014b3a();
  }
  node_iterator_destroy(uVar2);
  node_destroy(param_1);
  return uVar1;
}
