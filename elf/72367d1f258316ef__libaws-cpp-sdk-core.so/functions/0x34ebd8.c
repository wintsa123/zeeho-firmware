// 功能：模 0 特化 __calc：不做除法运算，直接把传入的 64 位被除数作为结果返回。
// 名称：__calc
// 地址：0x34ebd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Mod<unsigned long long, 0ull, 1ull, 0ull, true, false>::__calc(unsigned long
   long) */

undefined8 __thiscall
std::__detail::_Mod<unsigned_long_long,0ull,1ull,0ull,true,false>::__calc
          (_Mod<unsigned_long_long,0ull,1ull,0ull,true,false> *this,ulonglong param_1)

{
  undefined4 in_r1;

  return CONCAT44(in_r1,this);
}
