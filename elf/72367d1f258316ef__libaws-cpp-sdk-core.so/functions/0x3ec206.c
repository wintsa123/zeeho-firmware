// 功能：allocator_traits<StlAllocator<Rb_node<JsonEntry>>>::destroy：调用分配器的 destroy 析构单个红黑树节点内存储的 pair。
// 名称：_S_destroy<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>,std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
// 地址：0x3ec206
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >
   >::_S_destroy<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >,
   std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   const, Aws::Crt::JsonView>
   >(Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > >&,
   std::pair<std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char> >
   const, Aws::Crt::JsonView>*, int) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>>
     ::
     _S_destroy<Aws::Crt::StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>,std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
               (StlAllocator *param_1,pair *param_2,int param_3)

{
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
  ::
  destroy<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
              *)param_1,param_2);
  return;
}
