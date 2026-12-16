// 功能：实现 __wcsnrtombs_chk：处理相关业务逻辑；调用 __chk_fail、wcsnrtombs，根据条件分支处理。
// 名称：__wcsnrtombs_chk
// 地址：0x41e121e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wcsnrtombs_chk(char *param_1,wchar_t **param_2,size_t param_3,uint param_4,mbstate_t *param_5
                     ,uint param_6)

{
  if (param_6 < param_4) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  wcsnrtombs(param_1,param_2,param_3,param_4,param_5);
  return;
}
