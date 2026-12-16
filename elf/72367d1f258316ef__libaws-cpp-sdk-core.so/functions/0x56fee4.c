// 功能：判断链表是否为空（线程包装器链表副本）：断言链表指针非空，比较 *param_1 是否等于内部尾哨兵 param_1+2 并返回布尔值。
// 名称：FUN_0056fee4
// 地址：0x56fee4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0056fee4(int *param_1)

{
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00645bec,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/linked_list.inl"
                     ,0x21);
  }
  return (int *)*param_1 == param_1 + 2;
}
