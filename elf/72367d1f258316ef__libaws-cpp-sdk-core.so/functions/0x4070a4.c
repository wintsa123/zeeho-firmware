// 功能：初始化 aws_auth 库单例：设置分配器，初始化 sdkutils/cal/http 子库，注册错误与日志主题并构建签名表。
// 名称：aws_auth_library_init
// 地址：0x4070a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_auth_library_init(int param_1)

{
  int iVar1;

  if (DAT_006893d8 == '\0') {
    if (param_1 == 0) {
      DAT_006893dc = aws_default_allocator();
    }
    else {
      DAT_006893dc = param_1;
    }
    aws_sdkutils_library_init(DAT_006893dc);
    aws_cal_library_init(DAT_006893dc);
    aws_http_library_init(DAT_006893dc);
    aws_register_error_info(&DAT_00672508);
    aws_register_log_subject_info_list(&DAT_00672540);
    iVar1 = aws_signing_init_signing_tables(param_1);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_signing_init_signing_tables(allocator) == AWS_OP_SUCCESS",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/auth.c"
                       ,0x9f);
    }
    DAT_006893d8 = '\x01';
  }
  return;
}
