// 功能：实现 getpagesize：中止执行流程或报告断言失败；调用 __assert_fail、GLRO，使用字符串 "GLRO(dl_pagesize) != 0"，根据条件分支处理，返回处理结果。
// 名称：getpagesize
// 地址：0x41e03f08
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
  if (_dl_starting_up == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GLRO(dl_pagesize) != 0","../sysdeps/unix/sysv/linux/getpagesize.c",0x1c,
                  "__getpagesize");
  }
  return _dl_starting_up;
}
