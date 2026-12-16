// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、new、FUN_00016fac、memset，使用字符串 "s == sizeof(gtm_thread)"，根据条件分支处理，返回处理结果。
// 名称：FUN_00015508
// 地址：0x15508
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void * FUN_00015508(int param_1)

{
  void *__s;

  if (param_1 != 0x180) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("s == sizeof(gtm_thread)",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libitm/beginend.cc"
                  ,0x40,"static void* GTM::gtm_thread::operator new(size_t)");
  }
  __s = (void *)FUN_00016fac(0x180,1);
  memset(__s,0,0x180);
  return __s;
}
