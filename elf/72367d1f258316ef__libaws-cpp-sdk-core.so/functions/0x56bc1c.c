// 功能：获取文件描述符硬限制：调用 getrlimit64(RLIMIT_NOFILE) 读取上限，失败触发致命断言，返回 rlim_max 值。
// 名称：aws_get_hard_limit_io_handles
// 地址：0x56bc1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined4 aws_get_hard_limit_io_handles(void)

{
  int iVar1;
  rlimit64 rStack_18;

  memset(&rStack_18,0,0x10);
  iVar1 = getrlimit64(RLIMIT_NOFILE,&rStack_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("!getrlimit(RLIMIT_NOFILE, &rlimit) && \"getrlimit() should never fail for RLIMIT_NOFILE regardless of user permissions\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/process.c"
                     ,0x1e);
  }
  return (undefined4)rStack_18.rlim_max;
}
