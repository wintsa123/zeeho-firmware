// 功能：把节点追加到双向链表尾部：校验链表与节点非空，在尾哨兵前调用插入辅助挂接节点，再断言链表有效且尾哨兵 prev 指向新节点。
// 名称：FUN_00568f1c
// 地址：0x568f1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00568f1c(int param_1,int param_2)

{
  char cVar1;

  cVar1 = FUN_00568bec(param_1);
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
  FUN_00568d44(param_1 + 8,param_2);
  cVar1 = FUN_00568bec(param_1);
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
