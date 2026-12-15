// 功能：从链表中移除节点：断言 prev/next 指针有效，把前驱 next 与后继 prev 重连，清零被移除节点并断言其 next/prev 为空。
// 名称：FUN_00425260
// 地址：0x425260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425260(int *param_1)

{
  char cVar1;

  cVar1 = FUN_00424e76(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x105);
  }
  cVar1 = FUN_00424e3c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x106);
  }
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_00424d50(param_1);
  if ((*param_1 != 0) || (param_1[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node->next == ((void *)0) && node->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x10a);
  }
  return;
}
