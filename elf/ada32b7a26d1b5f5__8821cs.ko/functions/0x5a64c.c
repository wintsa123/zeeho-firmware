// 功能：将调用转交给 rtw_sctx_done_err。
// 名称：rtw_sctx_done
// 地址：0x5a64c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sctx_done(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_sctx_done_err(param_1,0,param_3,param_4,param_4);
  return;
}
