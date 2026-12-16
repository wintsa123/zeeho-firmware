// 功能：将调用转交给 __aeabi_cfcmple。
// 名称：__aeabi_cfrcmple
// 地址：0x420d1020
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_cfrcmple(undefined4 param_1,undefined4 param_2)

{
  __aeabi_cfcmple(param_2,param_1);
  return;
}
