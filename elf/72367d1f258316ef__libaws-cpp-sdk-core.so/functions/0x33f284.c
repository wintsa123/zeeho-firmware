// 功能：解析器基类虚表收尾桩：把对象首字段写回基类 vtable 指针 DAT_0065d5b0 并返回对象。
// 名称：FUN_0033f284
// 地址：0x33f284
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033f284(undefined4 *param_1)

{
  *param_1 = &DAT_0065d5b0;
  return param_1;
}
