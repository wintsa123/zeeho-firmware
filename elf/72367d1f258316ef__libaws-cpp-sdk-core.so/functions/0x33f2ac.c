// 功能：RFC1123 时间解析器构造：先执行基类构造，再切换到本格式 vtable（PTR_FUN_...65be38）并清空解析状态字段。
// 名称：FUN_0033f2ac
// 地址：0x33f2ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033f2ac(undefined4 *param_1,undefined4 param_2)

{
  FUN_0033f1d0(param_1,param_2);
  *param_1 = &PTR_FUN_00341382_1_0065be38;
  param_1[0x10] = 0;
  return param_1;
}
