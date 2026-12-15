// 功能：初始化链表：断言非空后设置头哨兵的 next 指向自身（偏移8处）、prev 为空，尾哨兵指向自身并置空，随后断言链表有效且为空。
// 名称：FUN_00563824
// 地址：0x563824
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00563824(int *param_1)

{
  char cVar1;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_006432ac,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x6d);
  }
  *param_1 = (int)(param_1 + 2);
  param_1[1] = 0;
  param_1[3] = (int)param_1;
  param_1[2] = 0;
  cVar1 = FUN_00563770(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x72);
  }
  cVar1 = FUN_0056372c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_empty(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x73);
  }
  return;
}
