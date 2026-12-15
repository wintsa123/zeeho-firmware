// 功能：数组列表尾插：断言列表和元素指针有效，取当前长度后调用内部写入函数；失败且错误码为 10 且容量未扩展时改报 27，返回操作结果
// 名称：FUN_0057091e
// 地址：0x57091e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0057091e(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  cVar1 = FUN_00570868(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x87);
  }
  if ((param_2 == 0) || ((param_1[3] != 0 && (param_2 == 0)))) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("val && (((list->item_size) == 0) || (val))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                     ,0x88);
  }
  uVar2 = FUN_00570a1c(param_1);
  iVar3 = FUN_00570bd4(param_1,param_2,uVar2);
  if (((iVar3 == 0) || (iVar4 = aws_last_error(), iVar4 != 10)) || (*param_1 != 0)) {
    cVar1 = FUN_00570868(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x93);
    }
  }
  else {
    cVar1 = FUN_00570868(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x8f);
    }
    iVar3 = FUN_00570704(0x1b);
  }
  return iVar3;
}
