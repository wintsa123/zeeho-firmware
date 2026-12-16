// 功能：构造 fpos 对象。
// 名称：fpos
// 地址：0x34acde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::fpos<__mbstate_t>::fpos(long long) */

undefined4 * std::fpos<__mbstate_t>::fpos(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 in_r2;
  undefined4 in_r3;

  puVar1 = (undefined4 *)param_1;
  *puVar1 = in_r2;
  puVar1[1] = in_r3;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return puVar1;
}
