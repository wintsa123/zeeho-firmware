// 功能：构造 pair 对象。
// 名称：pair<long_long&,true>
// 地址：0x32298a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, long long>::pair<long long&, true>(std::__cxx11::string
   const&, long long&) */

pair<std::__cxx11::string_const,long_long> * __thiscall
std::pair<std::__cxx11::string_const,long_long>::pair<long_long&,true>
          (pair<std::__cxx11::string_const,long_long> *this,string *param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;

  std::__cxx11::string::string((string *)this,param_1);
  plVar1 = forward<long_long&>((type *)param_2);
  uVar2 = *(undefined4 *)((int)plVar1 + 4);
  *(int *)(this + 0x18) = (int)*plVar1;
  *(undefined4 *)(this + 0x1c) = uVar2;
  return this;
}
