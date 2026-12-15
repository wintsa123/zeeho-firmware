// 功能：获取链表节点的上一个节点：校验本节点及前驱节点链接合法性后返回 prev 指针。
// 名称：FUN_00563ab0
// 地址：0x563ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00563ab0(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_005637ea(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xb5);
  }
  iVar2 = *(int *)(param_1 + 4);
  cVar1 = FUN_005637ea(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xb7);
  }
  cVar1 = FUN_005637b0(iVar2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(rval)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xb8);
  }
  if (iVar2 != *(int *)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rval == node->prev",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xb9);
  }
  return iVar2;
}
