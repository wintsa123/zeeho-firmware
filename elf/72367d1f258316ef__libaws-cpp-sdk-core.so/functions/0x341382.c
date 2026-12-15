// 功能：RFC1123 格式解析器的析构/虚表收尾桩：把对象首字段恢复为 PTR_FUN_00341382_1_0065be38 并调用基类收尾函数。
// 名称：FUN_00341382
// 地址：0x341382
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00341382(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00341382_1_0065be38;
  FUN_0033f284(param_1);
  return param_1;
}
