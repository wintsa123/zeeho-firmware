// 功能：初始化链表：把 head.next 和 tail.prev 都指向表头哨兵、head.prev/tail.next 置空，随后校验合法性及空表
// 名称：FUN_004293a8
// 地址：0x4293a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004293a8(int *param_1)

{
  char cVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005a4180,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x6d);
  }
  *param_1 = (int)(param_1 + 2);
  param_1[1] = 0;
  param_1[3] = (int)param_1;
  param_1[2] = 0;
  cVar1 = FUN_004292f4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x72);
  }
  cVar1 = FUN_004292b0(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x73);
  }
  return;
}
