// 功能：将调用转交给 FUN_00011aac。
// 名称：_nss_hesiod_getpwnam_r
// 地址：0x11b9c
// 组件：libnss_hesiod-2.30.so
// 反编译器：Ghidra 12.2

void _nss_hesiod_getpwnam_r
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FUN_00011aac(param_1,"passwd",param_2,param_3,param_4,param_5);
  return;
}
