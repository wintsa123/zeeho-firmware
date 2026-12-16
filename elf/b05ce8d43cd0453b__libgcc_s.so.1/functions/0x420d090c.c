// 功能：将调用转交给 __aeabi_cdcmple。
// 名称：__aeabi_cdrcmple
// 地址：0x420d090c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_cdrcmple(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __aeabi_cdcmple(param_3,param_4,param_1,param_2);
  return;
}
