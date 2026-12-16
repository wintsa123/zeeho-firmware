// 功能：取链表首节点：校验结构有效后读取 head.next 并再次确认字段稳定后返回，首节点为哨兵时表示空
// 名称：FUN_004331f0
// 地址：0x4331f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004331f0(int *param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_00433098(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7a);
  }
  iVar2 = *param_1;
  cVar1 = FUN_00433098(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7c);
  }
  if (iVar2 != *param_1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rval == list->head.next",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x7d);
  }
  return iVar2;
}
