// 功能：实现 __mbsrtowcs_chk：处理相关业务逻辑；调用 __chk_fail、mbsrtowcs，根据条件分支处理。
// 名称：__mbsrtowcs_chk
// 地址：0x41e121f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __mbsrtowcs_chk(wchar_t *param_1,char **param_2,uint param_3,mbstate_t *param_4,uint param_5)

{
  if (param_5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  mbsrtowcs(param_1,param_2,param_3,param_4);
  return;
}
