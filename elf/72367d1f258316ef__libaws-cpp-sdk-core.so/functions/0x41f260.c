// 功能：向新数组列表追加元素：校验列表与元素指针，取当前 length，调用 FUN_0041f424 按索引写入；若因空列表且无分配器报错 10 则以错误码 0x1b 返回。
// 名称：FUN_0041f260
// 地址：0x41f260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0041f260(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  cVar1 = FUN_0041f130(param_1);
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
  uVar2 = FUN_0041f35c(param_1);
  iVar3 = FUN_0041f424(param_1,param_2,uVar2);
  if (((iVar3 == 0) || (iVar4 = aws_last_error(), iVar4 != 10)) || (*param_1 != 0)) {
    cVar1 = FUN_0041f130(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x93);
    }
  }
  else {
    cVar1 = FUN_0041f130(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/array_list.inl"
                       ,0x8f);
    }
    iVar3 = FUN_0041ee64(0x1b);
  }
  return iVar3;
}
