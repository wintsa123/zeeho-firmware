// 功能：交换数组列表中两个下标的元素：断言下标都在长度内，下标相同直接返回，否则按元素大小用临时缓冲区交换内容。
// 名称：aws_array_list_swap
// 地址：0x55aba8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_array_list_swap(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  undefined4 local_10;
  undefined4 local_c;

  if (*(uint *)(param_1 + 8) <= param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("a < list->length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xc1);
  }
  if (*(uint *)(param_1 + 8) <= param_3) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("b < list->length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xc2);
  }
  cVar1 = FUN_0055a12c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_is_valid(list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                     ,0xc3);
  }
  if (param_2 == param_3) {
    cVar1 = FUN_0055a12c(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0xc6);
    }
  }
  else {
    local_c = 0;
    local_10 = 0;
    FUN_0055a2ac(param_1,&local_c,param_2);
    FUN_0055a2ac(param_1,&local_10,param_3);
    FUN_0055aac0(local_c,local_10,*(undefined4 *)(param_1 + 0xc));
    cVar1 = FUN_0055a12c(param_1);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_array_list_is_valid(list)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/array_list.c"
                       ,0xcf);
    }
  }
  return;
}
