// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<std::__cxx11::string,Aws::Utils::DocumentView>
// 地址：0x348036
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__cxx11::string >::__type,
   std::__decay_and_strip<Aws::Utils::DocumentView>::__type> std::make_pair<std::__cxx11::string,
   Aws::Utils::DocumentView>(std::__cxx11::string&&, Aws::Utils::DocumentView&&) */

string * std::make_pair<std::__cxx11::string,Aws::Utils::DocumentView>
                   (string *param_1,DocumentView *param_2)

{
  string *psVar1;
  DocumentView *pDVar2;
  type *in_r2;

  psVar1 = forward<std::__cxx11::string>((type *)param_2);
  pDVar2 = forward<Aws::Utils::DocumentView>(in_r2);
  pair<std::__cxx11::string,Aws::Utils::DocumentView>::
  pair<std::__cxx11::string,Aws::Utils::DocumentView,true>
            ((pair<std::__cxx11::string,Aws::Utils::DocumentView> *)param_1,psVar1,pDVar2);
  return param_1;
}
