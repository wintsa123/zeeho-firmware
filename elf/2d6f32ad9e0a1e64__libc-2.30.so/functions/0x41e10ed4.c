// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_dlopen_mode、__libc_dlsym，使用字符串 "libgcc_s.so.1"，并访问全局量 DAT_41e637d4，根据条件分支处理。
// 名称：FUN_41e10ed4
// 地址：0x41e10ed4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e10ed4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_41e637d4 = __libc_dlopen_mode("libgcc_s.so.1",0x80000002,param_3,param_4,param_4);
  if (DAT_41e637d4 != 0) {
    DAT_41e637d8 = __libc_dlsym(DAT_41e637d4,"_Unwind_Backtrace");
    DAT_41e637d0 = __libc_dlsym(DAT_41e637d4,"_Unwind_VRS_Get");
    if (DAT_41e637d0 == 0) {
      DAT_41e637d8 = DAT_41e637d0;
      return;
    }
  }
  return;
}
