// 功能：实现 __aeabi_cfcmple：处理相关业务逻辑；调用 __nesf2，返回处理结果。
// 名称：__aeabi_cfcmple
// 地址：0x420d1028
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __aeabi_cfcmple(undefined4 param_1,undefined4 param_2)

{
  __nesf2();
  return CONCAT44(param_2,param_1);
}
