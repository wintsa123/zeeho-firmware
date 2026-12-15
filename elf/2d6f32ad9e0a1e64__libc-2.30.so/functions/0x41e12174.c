// 功能：实现 __ttyname_r_chk：处理相关业务逻辑；调用 __chk_fail、ttyname_r，根据条件分支处理。
// 名称：__ttyname_r_chk
// 地址：0x41e12174
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __ttyname_r_chk(int param_1,char *param_2,size_t param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  ttyname_r(param_1,param_2,param_3);
  return;
}
