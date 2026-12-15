// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],char_const(&)[5]>
// 地址：0x2fbda2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string > > > >::construct<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, char const (&) [24], char const (&)
   [5]>(std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::__cxx11::string
   > > >&, std::pair<std::__cxx11::string const, std::__cxx11::string >*, char const (&) [24], char
   const (&) [5]) */

void std::
     allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>>
     ::
     construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],char_const(&)[5]>
               (allocator *param_1,pair *param_2,char *param_3,char *param_4)

{
  char cVar1;
  char cVar2;

  cVar1 = ::const((_func_forward_type_ptr_conflict21 **)param_3);
  cVar2 = ::const((_func_forward_type_ptr_conflict44 **)param_4);
  __gnu_cxx::
  new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>::
  construct<std::pair<std::__cxx11::string_const,std::__cxx11::string>,char_const(&)[24],char_const(&)[5]>
            ((new_allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_1,param_2,(char *)(int)cVar1,(char *)(int)cVar2);
  return;
}
