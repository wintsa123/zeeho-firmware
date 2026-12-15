// 功能：向动态数组指定下标写入元素：aws_array_list_ensure_capacity 扩容后按 item_size 将 param_2 复制到数据区，下标达到末尾时调用 FUN_00433ba0 扩展长度，成功返回 0、失败返回 -1
// 名称：FUN_00433e7c
// 地址：0x433e7c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00433e7c(int param_1,void *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;

  cVar1 = FUN_00433c00(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x17b);
  }
  if ((param_2 == (void *)0x0) || ((*(int *)(param_1 + 0xc) != 0 && (param_2 == (void *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val && (((list->item_size) == 0) || (val))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x17c);
  }
  iVar2 = aws_array_list_ensure_capacity(param_1,param_3);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("list->data",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x185);
    }
    memcpy((void *)(*(int *)(param_1 + 0x10) + param_3 * *(int *)(param_1 + 0xc)),param_2,
           *(size_t *)(param_1 + 0xc));
    uVar3 = FUN_00433db4(param_1);
    if ((param_3 < uVar3) || (iVar2 = FUN_00433ba0(param_3,1,param_1 + 8), iVar2 == 0)) {
      cVar1 = FUN_00433c00(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                         ,0x194);
      }
      uVar4 = 0;
    }
    else {
      cVar1 = FUN_00433c00(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_array_list_is_valid(list)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                         ,399);
      }
      uVar4 = 0xffffffff;
    }
  }
  else {
    cVar1 = FUN_00433c00(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x181);
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
