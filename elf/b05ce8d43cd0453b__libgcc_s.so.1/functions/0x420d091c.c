// 功能：实现 __aeabi_cdcmple：处理相关业务逻辑；调用 __nedf2，返回处理结果。
// 名称：__aeabi_cdcmple
// 地址：0x420d091c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 __aeabi_cdcmple(undefined4 param_1)

{
  __nedf2();
  return param_1;
}
