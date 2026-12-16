// 功能：实现 __getlogin_r_chk：处理相关业务逻辑；调用 __chk_fail、getlogin_r，根据条件分支处理。
// 名称：__getlogin_r_chk
// 地址：0x41e2a590
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __getlogin_r_chk(char *param_1,size_t param_2,uint param_3)

{
  if (param_3 < param_2) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  getlogin_r(param_1,param_2);
  return;
}
