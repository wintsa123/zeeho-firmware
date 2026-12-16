// 功能：比较两段内存内容是否相等：断言非空，长度相等时对空长度直接返回真或调用 memcmp 判断。
// 名称：aws_array_eq
// 地址：0x55c714
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_array_eq(void *param_1,size_t param_2,void *param_3,size_t param_4)

{
  int iVar1;
  bool bVar2;

  if (((param_2 != 0) && (param_2 != 0)) && (param_1 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(len_a == 0) || (((len_a) == 0) || (array_a))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1a4);
  }
  if (((param_4 != 0) && (param_4 != 0)) && (param_3 == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(len_b == 0) || (((len_b) == 0) || (array_b))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x1a6);
  }
  if (param_2 == param_4) {
    if (param_2 == 0) {
      bVar2 = true;
    }
    else {
      iVar1 = memcmp(param_1,param_3,param_2);
      bVar2 = iVar1 == 0;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
