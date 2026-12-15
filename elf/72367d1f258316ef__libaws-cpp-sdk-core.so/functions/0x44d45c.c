// 功能：删除自定义数组中指定索引的元素：索引越界返回错误 10；删除首元素或末元素走专用函数，否则把后续元素前移后弹出最后一个槽位
// 名称：FUN_0044d45c
// 地址：0x44d45c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0044d45c(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__dest;

  cVar1 = FUN_0044cf08(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0xe6);
  }
  uVar2 = FUN_0044d730(param_1);
  if (param_2 < uVar2) {
    if (param_2 == 0) {
      FUN_0044d2a4(param_1);
    }
    else if (param_2 == uVar2 - 1) {
      FUN_0044d574(param_1);
    }
    else {
      __dest = (void *)(param_2 * *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10));
      memmove(__dest,(void *)(*(int *)(param_1 + 0xc) + (int)__dest),
              *(int *)(param_1 + 0xc) * ((uVar2 - param_2) + -1));
      FUN_0044d574(param_1);
    }
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x100);
    }
    uVar3 = 0;
  }
  else {
    cVar1 = FUN_0044cf08(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0xeb);
    }
    uVar3 = FUN_0044cc3c(10);
  }
  return uVar3;
}
