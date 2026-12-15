// 功能：替换/读取数组列表指定元素：校验列表与索引，访问底层数据并更新长度/内容；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054841c
// 地址：0x54841c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0054841c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  cVar1 = FUN_005480e4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x118);
  }
  iVar2 = FUN_00548524(param_1);
  if (iVar2 == 0) {
    cVar1 = FUN_005480e4(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x125);
    }
    uVar3 = FUN_00547e18(0x19);
  }
  else {
    if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("list->data",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x11b);
    }
    iVar4 = *(int *)(param_1 + 0xc);
    iVar2 = FUN_00548524(param_1);
    memset((void *)(*(int *)(param_1 + 0x10) + (iVar2 + -1) * iVar4),0,*(size_t *)(param_1 + 0xc));
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    cVar1 = FUN_005480e4(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x121);
    }
    uVar3 = 0;
  }
  return uVar3;
}
