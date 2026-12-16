// 功能：实现 __ptsname_r_chk：处理相关业务逻辑；调用 __chk_fail、ptsname_r，根据条件分支处理。
// 名称：__ptsname_r_chk
// 地址：0x41e2bd20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ptsname_r_chk(int param_1,char *param_2,size_t param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  ptsname_r(param_1,param_2,param_3);
  return;
}
