// 功能：查询在线处理器数量：调用 sysconf(_SC_NPROCESSORS_ONLN)，结果小于 0 时触发致命断言，否则返回该数量。
// 名称：aws_system_info_processor_count
// 地址：0x56bd10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

long aws_system_info_processor_count(void)

{
  long lVar1;

  lVar1 = sysconf(0x54);
  if (lVar1 < 0) {
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("nprocs >= 0",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/system_info.c"
                       ,0x22);
    }
    lVar1 = 0;
  }
  return lVar1;
}
