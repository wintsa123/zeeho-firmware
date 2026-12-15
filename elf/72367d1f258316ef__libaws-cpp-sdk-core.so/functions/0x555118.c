// 功能：对数组列表逐元素调用清理函数后销毁列表；入参 param_1、param_2，主要调用 FUN_005546c4、FUN_0055464a、FUN_00554890，返回无返回值。
// 名称：aws_array_list_deep_clean_up
// 地址：0x555118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_array_list_deep_clean_up(undefined4 param_1,code *param_2)

{
  uint uVar1;
  int local_10;
  uint local_c;

  local_c = 0;
  while( true ) {
    uVar1 = FUN_005546c4(param_1);
    if (uVar1 <= local_c) {
      FUN_0055464a(param_1);
      return;
    }
    local_10 = 0;
    FUN_00554890(param_1,&local_10,local_c);
    if (local_10 == 0) break;
    (*param_2)(local_10);
    local_c = local_c + 1;
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert("element",
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_util.c"
                   ,0xfd);
}
