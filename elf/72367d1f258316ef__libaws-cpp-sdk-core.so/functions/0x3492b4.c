// 功能：map：按下标访问元素。
// 名称：operator[]
// 地址：0x3492b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::map<int, std::__cxx11::string, std::less<int>, std::allocator<std::pair<int const,
   std::__cxx11::string > > >::operator[](int const&) */

int __thiscall
std::
map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
::operator[](map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
             *this,int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_28;
  undefined4 local_24;
  less<int> alStack_20 [4];
  undefined4 local_1c;
  tuple<int_const&> atStack_18 [4];
  undefined1 auStack_14 [8];

  local_28 = lower_bound(this,param_1);
  local_24 = end(this);
  iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_24);
  if (iVar2 == 0) {
    key_comp();
    piVar3 = (int *)_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>>::operator*
                              ((_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>> *)
                               &local_28);
    iVar2 = less<int>::operator()(alStack_20,param_1,piVar3);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_00349316;
    }
  }
  bVar1 = true;
LAB_00349316:
  if (bVar1) {
    _Rb_tree_const_iterator<std::pair<int_const,std::__cxx11::string>>::_Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<int_const,std::__cxx11::string>> *)&local_1c,
               (_Rb_tree_iterator *)&local_28);
    tuple<int_const&>::tuple<void,true>(atStack_18,param_1);
    local_28 = _Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<int_const&>,std::tuple<>>
                         ((_Rb_tree<int,std::pair<int_const,std::__cxx11::string>,std::_Select1st<std::pair<int_const,std::__cxx11::string>>,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
                           *)this,local_1c,&DAT_00580160,atStack_18,auStack_14);
  }
  iVar2 = _Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>>::operator*
                    ((_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>> *)&local_28);
  return iVar2 + 4;
}
