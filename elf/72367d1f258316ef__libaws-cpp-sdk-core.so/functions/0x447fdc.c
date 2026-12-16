// 功能：断言库已初始化：未初始化时记录致命日志并触发断言，提示先调用 aws_http_library_init
// 名称：aws_http_fatal_assert_library_initialized
// 地址：0x447fdc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_fatal_assert_library_initialized(void)

{
  int *piVar1;
  int iVar2;

  if (DAT_00689708 != '\x01') {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x800), iVar2 != 0)) {
      (**(code **)*piVar1)
                (piVar1,1,0x800,
                 "aws_http_library_init() must be called before using any functionality in aws-c-http."
                );
    }
    if (DAT_00689708 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("s_library_initialized",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/http.c"
                       ,0x225);
    }
  }
  return;
}
