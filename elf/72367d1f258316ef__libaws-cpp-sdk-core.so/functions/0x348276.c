// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,Aws::Utils::DocumentView,true>
// 地址：0x348276
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string, Aws::Utils::DocumentView>::pair<std::__cxx11::string,
   Aws::Utils::DocumentView, true>(std::__cxx11::string&&, Aws::Utils::DocumentView&&) */

pair<std::__cxx11::string,Aws::Utils::DocumentView> * __thiscall
std::pair<std::__cxx11::string,Aws::Utils::DocumentView>::
pair<std::__cxx11::string,Aws::Utils::DocumentView,true>
          (pair<std::__cxx11::string,Aws::Utils::DocumentView> *this,string *param_1,
          DocumentView *param_2)

{
  string *psVar1;
  DocumentView *pDVar2;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  std::__cxx11::string::string((string *)this,psVar1);
  pDVar2 = forward<Aws::Utils::DocumentView>((type *)param_2);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)pDVar2;
  return this;
}
