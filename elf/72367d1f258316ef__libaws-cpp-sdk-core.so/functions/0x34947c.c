// 功能：_Rb_tree<int,string>::_M_emplace_hint_unique：按 piecewise 参数构造 int→string 节点并按提示位置做唯一插入，重复键释放新节点。
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
// 地址：0x34947c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, std::__cxx11::string > > std::_Rb_tree<int,
   std::pair<int const, std::__cxx11::string >, std::_Select1st<std::pair<int const,
   std::__cxx11::string > >, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<int const&>, std::tuple<> >(std::_Rb_tree_const_iterator<std::pair<int const,
   std::__cxx11::string > >, std::piecewise_construct_t const&, std::tuple<int const&>&&,
   std::tuple<>&&) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
          (_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
           *this,undefined4 param_2,type *param_3,type *param_4,type *param_5)

{
  piecewise_construct_t *ppVar1;
  tuple *ptVar2;
  tuple *ptVar3;
  undefined4 uVar4;
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  undefined4 local_18;
  _Rb_tree_node *local_14;

  ppVar1 = forward<std::piecewise_construct_t_const&>(param_3);
  ptVar2 = forward<std::tuple<int_const&>>(param_4);
  ptVar3 = forward<std::tuple<>>(param_5);
  local_14 = _M_create_node<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                       (this,ppVar1,ptVar2,ptVar3);
  uVar4 = _S_key(local_14);
  _M_get_insert_hint_unique_pos(&local_20,this,param_2,uVar4);
  if (local_1c == (_Rb_tree_node_base *)0x0) {
    _M_drop_node(this,local_14);
    _Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>>::_Rb_tree_iterator
              ((_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>> *)&local_18,local_20);
  }
  else {
    local_18 = _M_insert_node(this,local_20,local_1c,local_14);
  }
  return local_18;
}
