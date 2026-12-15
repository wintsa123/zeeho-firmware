// 功能：交换两个双向链表的全部内容：处理空链表与哨兵链接的重接，使两表内容互换且结构保持有效
// 名称：FUN_004406bc
// 地址：0x4406bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004406bc(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  cVar1 = FUN_00440100(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x15b);
  }
  cVar1 = FUN_00440100(param_2);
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
  iVar2 = FUN_004400bc(param_2);
  if (iVar2 == 0) {
    *param_1 = *param_2;
    *(int **)(*param_1 + 4) = param_1;
    param_1[3] = param_2[3];
    *(int **)param_1[3] = param_1 + 2;
  }
  else {
    FUN_004401b4(param_1);
  }
  if (piVar3 == param_1 + 2) {
    FUN_004401b4(param_2);
  }
  else {
    *param_2 = (int)piVar3;
    *(int **)(*param_2 + 4) = param_2;
    param_2[3] = iVar4;
    *(int **)param_2[3] = param_2 + 2;
  }
  cVar1 = FUN_00440100(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x174);
  }
  cVar1 = FUN_00440100(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x175);
  }
  return;
}
