// 功能：实现 __aeabi_uwrite8：处理相关业务逻辑；读写参数对象字段。
// 名称：__aeabi_uwrite8
// 地址：0x420d87f4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __aeabi_uwrite8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_1;
  param_3[1] = param_2;
  return;
}
