// 功能：构造 0x244 字节最外层管理对象：设置 vtable 0x2a82c，构造 +4 的 0x234 字节记录，清零 +0x238 指针向量并调用 0x16048 把 +4 子对象地址登记进向量。
// 名称：FUN_00016060
// 地址：0x16060
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016060(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000145d4_1_0002a82c;
  FUN_000150a4(param_1 + 1);
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  FUN_00016048(param_1);
  return param_1;
}
