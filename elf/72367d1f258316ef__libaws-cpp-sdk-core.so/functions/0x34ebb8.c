// 功能：64 位取模 312 包装：转调 _Mod<ull,312,1,0,true,true>::__calc，通过 __aeabi_uldivmod 求输入对 312 的余数。
// 名称：__mod<unsigned_long_long,312ull,1ull,0ull>
// 地址：0x34ebb8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* unsigned long long std::__detail::__mod<unsigned long long, 312ull, 1ull, 0ull>(unsigned long
   long) */

ulonglong std::__detail::__mod<unsigned_long_long,312ull,1ull,0ull>(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  ulonglong uVar1;
  _Mod<unsigned_long_long,312ull,1ull,0ull,true,true> *local_10;

  local_10 = (_Mod<unsigned_long_long,312ull,1ull,0ull,true,true> *)param_1;
  uVar1 = _Mod<unsigned_long_long,312ull,1ull,0ull,true,true>::__calc
                    (local_10,CONCAT44(in_r3,in_r2));
  return uVar1;
}
