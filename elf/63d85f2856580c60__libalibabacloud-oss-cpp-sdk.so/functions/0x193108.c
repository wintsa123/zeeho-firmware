// 功能：map：按下标访问元素。
// 名称：operator[]
// 地址：0x193108
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, std::__cxx11::string, AlibabaCloud::OSS::caseSensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::operator[](std::__cxx11::string const&) */

int __thiscall
std::
map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::operator[](map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  string *psVar3;
  undefined4 local_28;
  undefined4 local_24;
  caseSensitiveLess acStack_20 [4];
  undefined4 local_1c;
  tuple<std::__cxx11::string_const&> atStack_18 [4];
  undefined1 auStack_14 [8];

  local_28 = lower_bound(this,param_1);
  local_24 = end(this);
  iVar2 = std::operator==((_Rb_tree_iterator *)&local_28,(_Rb_tree_iterator *)&local_24);
  if (iVar2 == 0) {
    key_comp();
    psVar3 = (string *)
             _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
             operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)&local_28);
    iVar2 = AlibabaCloud::OSS::caseSensitiveLess::operator()(acStack_20,param_1,psVar3);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_0019316a;
    }
  }
  bVar1 = true;
LAB_0019316a:
  if (bVar1) {
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    _Rb_tree_const_iterator
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_1c,(_Rb_tree_iterator *)&local_28);
    tuple<std::__cxx11::string_const&>::tuple<void,true>(atStack_18,param_1);
    local_28 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::
               _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<std::__cxx11::string_const&>,std::tuple<>>
                         ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                           *)this,local_1c,&DAT_0024beb0,atStack_18,auStack_14);
  }
  iVar2 = _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator*
                    ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                      *)&local_28);
  return iVar2 + 0x18;
}
