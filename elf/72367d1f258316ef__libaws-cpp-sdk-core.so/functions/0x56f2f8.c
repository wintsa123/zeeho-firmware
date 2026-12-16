// 功能：把节点追加到链表尾部：校验链表有效、节点非空，调用 FUN_0056f120 将节点插到尾哨兵（链表+8）之前，随后断言 tail.prev 指向新节点。
// 名称：FUN_0056f2f8
// 地址：0x56f2f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056f2f8(int param_1,int param_2)

{
  char cVar1;

  cVar1 = FUN_0056ede0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x111);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x112);
  }
  FUN_0056f120(param_1 + 8,param_2);
  cVar1 = FUN_0056ede0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x114);
  }
  if (param_2 != *(int *)(param_1 + 0xc)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list->tail.prev == node",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x115);
  }
  return;
}
