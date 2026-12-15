// 功能：实现 __aeabi_uldivmod：处理相关业务逻辑；调用 raise、__udivmoddi4，根据条件分支处理。
// 名称：__aeabi_uldivmod
// 地址：0x420d1264
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_uldivmod(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if ((param_4 == 0) && (param_3 == 0)) {
    raise(8);
    return;
  }
  __udivmoddi4();
  return;
}
