// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a528，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 DAT_00054670，根据条件分支处理。
// 名称：FUN_0002947c
// 地址：0x2947c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002947c(undefined4 *param_1,char *param_2,undefined1 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  *(undefined1 *)((int)param_1 + 0x4016) = param_3;
  *param_1 = &DAT_00054670;
  param_1[0x1004] = 0;
  *(undefined2 *)(param_1 + 0x1005) = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,399,"((path_)) != (0)",param_4,0,0);
  }
  if (*param_2 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_symbolizer_libcdep.cc"
                 ,400,"((path_[0])) != ((\'\\0\'))",0,0,0);
  }
  return;
}
