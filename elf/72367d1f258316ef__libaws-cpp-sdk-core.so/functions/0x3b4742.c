// 功能：构造 pair 对象。
// 名称：pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
// 地址：0x3b4742
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >::pair<int,
   std::pair<std::__cxx11::string, std::__cxx11::string >, true>(std::pair<int,
   std::pair<std::__cxx11::string, std::__cxx11::string > >&&) */

pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> * __thiscall
std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>::
pair<int,std::pair<std::__cxx11::string,std::__cxx11::string>,true>
          (pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>> *this,pair *param_1)

{
  int *piVar1;
  pair *ppVar2;

  piVar1 = forward<int>((type *)param_1);
  *(int *)this = *piVar1;
  ppVar2 = forward<std::pair<std::__cxx11::string,std::__cxx11::string>>((type *)(param_1 + 4));
  pair<std::__cxx11::string,std::__cxx11::string>::pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)(this + 4),ppVar2);
  return this;
}
