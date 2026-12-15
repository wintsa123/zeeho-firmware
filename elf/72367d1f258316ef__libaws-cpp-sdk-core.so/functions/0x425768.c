// 功能：交换两个链表的内容：校验两链表有效且非同一对象，按 b 是否为空与 a 是否为空的情况互换头尾节点链接，并再次断言两表有效。
// 名称：FUN_00425768
// 地址：0x425768
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425768(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  cVar1 = FUN_00424dfc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x15b);
  }
  cVar1 = FUN_00424dfc(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x15c);
  }
  if (param_1 == param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("a != b",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x15d);
  }
  piVar3 = (int *)*param_1;
  iVar4 = param_1[3];
  iVar2 = FUN_00424db8(param_2);
  if (iVar2 == 0) {
    *param_1 = *param_2;
    *(int **)(*param_1 + 4) = param_1;
    param_1[3] = param_2[3];
    *(int **)param_1[3] = param_1 + 2;
  }
  else {
    FUN_00424eb0(param_1);
  }
  if (piVar3 == param_1 + 2) {
    FUN_00424eb0(param_2);
  }
  else {
    *param_2 = (int)piVar3;
    *(int **)(*param_2 + 4) = param_2;
    param_2[3] = iVar4;
    *(int **)param_2[3] = param_2 + 2;
  }
  cVar1 = FUN_00424dfc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x174);
  }
  cVar1 = FUN_00424dfc(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x175);
  }
  return;
}
