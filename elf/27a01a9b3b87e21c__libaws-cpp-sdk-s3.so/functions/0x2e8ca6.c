// 功能：实现 _M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>：初始化、分配或创建对象并建立所需关联；调用 _M_create_node<std::__cxx11::string const&, std::shared_ptr<std::mutex>&>、_M_get_node、_M_construct_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>。
// 名称：_M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
// 地址：0x2e8ca6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >*
   std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >
   >::_M_create_node<std::__cxx11::string const&, std::shared_ptr<std::mutex>&>(std::__cxx11::string
   const&, std::shared_ptr<std::mutex>&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::_M_create_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
           *this,string *param_1,shared_ptr *param_2)

{
  _Rb_tree_node *p_Var1;
  string *psVar2;
  shared_ptr *psVar3;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_1);
  psVar3 = forward<std::shared_ptr<std::mutex>&>((type *)param_2);
  _M_construct_node<std::__cxx11::string_const&,std::shared_ptr<std::mutex>&>
            (this,p_Var1,psVar2,psVar3);
  return p_Var1;
}
