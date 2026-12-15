// 功能：从双向链表中摘除节点：断言节点 prev/next 链接有效，把相邻节点互连，再用节点清零辅助清除该节点，最后断言其前后指针均为空。
// 名称：FUN_00568e68
// 地址：0x568e68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00568e68(int *param_1)

{
  char cVar1;

  cVar1 = FUN_00568c66(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x105);
  }
  cVar1 = FUN_00568c2c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x106);
  }
  *(int *)param_1[1] = *param_1;
  *(int *)(*param_1 + 4) = param_1[1];
  FUN_00568b40(param_1);
  if ((*param_1 != 0) || (param_1[1] != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("node->next == ((void *)0) && node->prev == ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x10a);
  }
  return;
}
