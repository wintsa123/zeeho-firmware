// 功能：实现 __wmemmove_chk：处理相关业务逻辑；调用 __chk_fail、memmove，根据条件分支处理。
// 名称：__wmemmove_chk
// 地址：0x41e11d3c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __wmemmove_chk(void *param_1,void *param_2,uint param_3,uint param_4)

{
  if (param_4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __chk_fail();
  }
  memmove(param_1,param_2,param_3 << 2);
  return;
}
