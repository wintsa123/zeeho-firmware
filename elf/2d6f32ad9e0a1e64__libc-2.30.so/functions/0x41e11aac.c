// 功能：实现 __pread64_chk：处理相关业务逻辑；调用 __chk_fail、pread64，根据条件分支处理。
// 名称：__pread64_chk
// 地址：0x41e11aac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __pread64_chk(int param_1,void *param_2,size_t param_3,undefined4 param_4,__off64_t param_5,
                  uint param_6)

{
  if (param_6 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  pread64(param_1,param_2,param_3,param_5);
  return;
}
