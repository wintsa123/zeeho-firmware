// 功能：map：按位置访问元素。
// 名称：at
// 地址：0x19ef50
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::map<std::__cxx11::string, std::__cxx11::string, AlibabaCloud::OSS::caseInsensitiveLess,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::at(std::__cxx11::string const&) const */

int __thiscall
std::
map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::at(map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
     *this,string *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  string asStack_c [4];

  local_14 = lower_bound((string *)this);
  local_10 = end(this);
  iVar2 = std::operator==((_Rb_tree_const_iterator *)&local_14,(_Rb_tree_const_iterator *)&local_10)
  ;
  if (iVar2 == 0) {
    key_comp();
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator*
              ((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_14);
    iVar2 = AlibabaCloud::OSS::caseInsensitiveLess::operator()(asStack_c,param_1);
    if (iVar2 == 0) {
      bVar1 = false;
      goto LAB_0019efb2;
    }
  }
  bVar1 = true;
LAB_0019efb2:
  if (bVar1) {
    std::__throw_out_of_range("map::at");
  }
  iVar2 = _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
          operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                     *)&local_14);
  return iVar2 + 0x18;
}
