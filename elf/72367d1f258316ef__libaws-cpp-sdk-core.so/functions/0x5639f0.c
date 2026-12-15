// 功能：获取链表节点的下一个节点：校验本节点及后继节点链接合法性后返回 next 指针。
// 名称：FUN_005639f0
// 地址：0x5639f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_005639f0(int *param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_005637b0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xa9);
  }
  iVar2 = *param_1;
  cVar1 = FUN_005637b0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xab);
  }
  cVar1 = FUN_005637ea(iVar2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(rval)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xac);
  }
  if (iVar2 != *param_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rval == node->next",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xad);
  }
  return iVar2;
}
