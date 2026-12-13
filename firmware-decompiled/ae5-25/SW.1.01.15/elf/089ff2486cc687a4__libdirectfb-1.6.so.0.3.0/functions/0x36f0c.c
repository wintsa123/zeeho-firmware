// 功能：功能未能确认；可见对 DirectFBErrorString、direct_log_printf 的调用。
// 名称：DirectFBError
// 地址：0x36f0c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 DirectFBError(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = DirectFBErrorString(param_2);
    direct_log_printf(0,"(#) DirectFBError: %s\n",uVar1);
    return param_2;
  }
  uVar1 = DirectFBErrorString(param_2);
  direct_log_printf(0,"(#) DirectFBError [%s]: %s\n",param_1,uVar1,param_4);
  return param_2;
}
