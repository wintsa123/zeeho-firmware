// 功能：C 字符串键相等回调：校验两个 C 字符串有效，用 strcmp 比较是否相等，返回比较结果（相等为真）。
// 名称：aws_hash_callback_c_str_eq
// 地址：0x567c0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_hash_callback_c_str_eq(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_00564912(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_c_string_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,999);
  }
  cVar1 = FUN_00564912(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_c_string_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,1000);
  }
  iVar2 = strcmp(param_1,param_2);
  cVar1 = FUN_00564912(param_1);
  if ((cVar1 != '\x01') || (cVar1 = FUN_00564912(param_2), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_c_string_is_valid(a) && aws_c_string_is_valid(b)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3ea);
  }
  return iVar2 == 0;
}
