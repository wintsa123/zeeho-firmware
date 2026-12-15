// 功能：读取并返回 param_1 指向的值。
// 名称：__asan_load_cxx_array_cookie
// 地址：0xd56ec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_load_cxx_array_cookie(undefined4 *param_1)

{
  return *param_1;
}
