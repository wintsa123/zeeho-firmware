// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ed6e4、IsPowerOfTwo，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_0012f94c，根据条件分支处理。
// 名称：FUN_000dc364
// 地址：0xdc364
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dc364(uint param_1)

{
  if ((param_1 - 1 & param_1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_allocator.cc"
                 ,0xdb,"((IsPowerOfTwo(alignment))) != (0)",param_1 - 1,0,0);
  }
  if (param_1 < DAT_0012f94c) {
    param_1 = DAT_0012f94c;
  }
  DAT_0012f94c = param_1;
  return;
}
