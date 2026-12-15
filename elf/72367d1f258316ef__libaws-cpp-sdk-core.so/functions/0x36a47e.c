// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<std::__cxx11::string,Aws::Utils::Json::JsonView>
// 地址：0x36a47e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__cxx11::string >::__type,
   std::__decay_and_strip<Aws::Utils::Json::JsonView>::__type> std::make_pair<std::__cxx11::string,
   Aws::Utils::Json::JsonView>(std::__cxx11::string&&, Aws::Utils::Json::JsonView&&) */

string * std::make_pair<std::__cxx11::string,Aws::Utils::Json::JsonView>
                   (string *param_1,JsonView *param_2)

{
  string *psVar1;
  JsonView *pJVar2;
  type *in_r2;

  psVar1 = forward<std::__cxx11::string>((type *)param_2);
  pJVar2 = forward<Aws::Utils::Json::JsonView>(in_r2);
  pair<std::__cxx11::string,Aws::Utils::Json::JsonView>::
  pair<std::__cxx11::string,Aws::Utils::Json::JsonView,true>
            ((pair<std::__cxx11::string,Aws::Utils::Json::JsonView> *)param_1,psVar1,pJVar2);
  return param_1;
}
