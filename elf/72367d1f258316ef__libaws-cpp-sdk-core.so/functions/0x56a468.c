// 功能：向 LRU 缓存写入键值：调用链式哈希表 put，成功后比较元素数与容量上限，超出时取迭代链表头节点并用其键调用 remove 淘汰最旧条目；put 失败返回 -1。
// 名称：FUN_0056a468
// 地址：0x56a468
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0056a468(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = aws_linked_hash_table_put(param_1 + 8,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = aws_linked_hash_table_get_element_count(param_1 + 8);
    if (*(uint *)(param_1 + 0x28) < uVar2) {
      uVar3 = aws_linked_hash_table_get_iteration_list(param_1 + 8);
      iVar1 = FUN_0056a290(uVar3);
      uVar3 = aws_linked_hash_table_remove(param_1 + 8,*(undefined4 *)(iVar1 + 0xc));
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
