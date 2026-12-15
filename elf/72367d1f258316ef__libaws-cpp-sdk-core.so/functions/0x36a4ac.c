// 功能：在 map<string, JsonView> 中就地构造 pair<string, JsonView> 节点并按唯一键插入，返回指示插入结果的迭代器-布尔对。
// 名称：emplace<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>
// 地址：0x36a4ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> >, bool> std::map<std::__cxx11::string, Aws::Utils::Json::JsonView,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   Aws::Utils::Json::JsonView> > >::emplace<std::pair<std::__cxx11::string,
   Aws::Utils::Json::JsonView> >(std::pair<std::__cxx11::string, Aws::Utils::Json::JsonView>&&) */

pair * std::
       map<std::__cxx11::string,Aws::Utils::Json::JsonView,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
       ::emplace<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(pair *param_1)

{
  type *in_r2;

  forward<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(in_r2);
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::Json::JsonView>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>>(param_1);
  return param_1;
}
