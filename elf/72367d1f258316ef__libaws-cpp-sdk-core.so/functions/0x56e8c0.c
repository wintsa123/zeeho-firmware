// 功能：按需克隆 aws_string：断言分配器非空并校验字符串有效；若字符串存储首字段为空（静态/共享字符串）直接返回原指针复用，否则用 aws_string_new_from_string 在给定分配器上创建副本返回。
// 名称：aws_string_clone_or_reuse
// 地址：0x56e8c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_string_clone_or_reuse(int param_1,int *param_2)

{
  char cVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x1a8);
  }
  cVar1 = FUN_0056ddd0(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x1a9);
  }
  if (*param_2 == 0) {
    cVar1 = FUN_0056ddd0(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_string_is_valid(str)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                       ,0x1ae);
    }
  }
  else {
    cVar1 = FUN_0056ddd0(param_2);
    if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_string_is_valid(str)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                       ,0x1b2);
    }
    param_2 = (int *)aws_string_new_from_string(param_1,param_2);
  }
  return param_2;
}
