// 功能：将调用转交给 FUN_0001191c。
// 名称：_nss_hesiod_getprotobyname_r
// 地址：0x11a48
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void _nss_hesiod_getprotobyname_r
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FUN_0001191c(param_1,"protocol",param_2,param_3,param_4,param_5);
  return;
}
