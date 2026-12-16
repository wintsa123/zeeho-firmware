// 功能：构造 pair 对象。
// 名称：pair
// 地址：0x322b14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, long long>::pair(std::pair<std::__cxx11::string const, long
   long> const&) */

pair<std::__cxx11::string_const,long_long> * __thiscall
std::pair<std::__cxx11::string_const,long_long>::pair
          (pair<std::__cxx11::string_const,long_long> *this,pair *param_1)

{
  undefined4 uVar1;

  std::__cxx11::string::string((string *)this,(string *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = uVar1;
  return this;
}
