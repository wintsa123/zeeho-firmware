// 功能：读取第二份数组列表当前元素个数并断言 length 非零时 data 存在。
// 名称：FUN_004135a8
// 地址：0x4135a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004135a8(int param_1)

{
  char cVar1;
  undefined4 uVar2;

  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x10) == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!list->length || list->data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x156);
  }
  cVar1 = FUN_00412f6a(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_0041337c(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x157);
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  cVar1 = FUN_00412f6a(param_1,0x14);
  if ((cVar1 != '\x01') && (cVar1 = FUN_0041337c(param_1), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_is_mem_zeroed(&(*list), sizeof(*list)) || aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x159);
  }
  return uVar2;
}
