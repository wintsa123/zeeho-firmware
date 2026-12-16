// 功能：读取节点后继：断言节点 next 链接有效，保存 *node 并在再次校验后确认返回值等于 node->next 且其后继 prev 链接有效，返回后继节点。
// 名称：FUN_0056cd54
// 地址：0x56cd54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056cd54(int *param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_0056cbb8(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xa9);
  }
  iVar2 = *param_1;
  cVar1 = FUN_0056cbb8(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(node)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xab);
  }
  cVar1 = FUN_0056cbf2(iVar2);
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
