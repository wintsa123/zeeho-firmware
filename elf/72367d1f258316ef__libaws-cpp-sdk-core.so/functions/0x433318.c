// 功能：将节点插入链表头部：断言源/目标节点回链有效，把新节点接到 head.next 前并更新两侧 prev/next，随后断言尾部指向新节点
// 名称：FUN_00433318
// 地址：0x433318
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00433318(int param_1,int *param_2)

{
  char cVar1;

  cVar1 = FUN_00433112(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(before)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xf4);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_add != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xf5);
  }
  *param_2 = param_1;
  param_2[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = param_2;
  *(int **)(param_1 + 4) = param_2;
  cVar1 = FUN_00433112(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(before)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfa);
  }
  cVar1 = FUN_00433112(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_prev_is_valid(to_add)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfb);
  }
  cVar1 = FUN_004330d8(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_node_next_is_valid(to_add)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfc);
  }
  if (param_2 != *(int **)(param_1 + 4)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("before->prev == to_add",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0xfd);
  }
  return;
}
