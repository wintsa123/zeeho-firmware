// 功能：计算优先队列容器数组列表可容纳元素数：断言 item_size 非零且列表合法，返回 current_size/item_size
// 名称：FUN_005790cc
// 地址：0x5790cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005790cc(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("list->item_size",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x149);
  }
  cVar1 = FUN_00578ce4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x14a);
  }
  uVar2 = __aeabi_uidiv(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  cVar1 = FUN_00578ce4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x14c);
  }
  return uVar2;
}
