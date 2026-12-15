// 功能：构造 pair 对象。
// 名称：pair<std::__cxx11::string,Aws::Utils::Json::JsonView,true>
// 地址：0x36b242
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Utils::Json::JsonView>::pair<std::__cxx11::string,
   Aws::Utils::Json::JsonView, true>(std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>&&)
    */

pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>::
pair<std::__cxx11::string,Aws::Utils::Json::JsonView,true>
          (pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView> *this,pair *param_1)

{
  string *psVar1;
  JsonView *pJVar2;

  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  std::__cxx11::string::string((string *)this,psVar1);
  pJVar2 = forward<Aws::Utils::Json::JsonView>((type *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x18) = *(undefined4 *)pJVar2;
  return this;
}
