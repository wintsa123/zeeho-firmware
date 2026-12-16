// 功能：实现 equal_range：检查条件或比较数据并返回判断结果；调用 _M_begin、_M_end、_Rb_tree_iterator、std::pair<std::__cxx11::string_const,std::__cxx11::string>>,true>、_S_key，根据条件分支处理，包含循环遍历。
// 名称：equal_range
// 地址：0x1d98aa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::_Select1st<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   AlibabaCloud::OSS::caseInsensitiveLess, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >::equal_range(std::__cxx11::string const&) */

string * std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         ::equal_range(string *param_1)

{
  string *psVar1;
  int iVar2;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *in_r1;
  string *in_r2;
  undefined4 local_30;
  undefined4 local_2c;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> a_Stack_28 [4];
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> a_Stack_24 [4];
  _Rb_tree_node_base *local_20;
  _Rb_tree_node_base *local_1c;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node *local_14;

  local_14 = (_Rb_tree_node *)_M_begin(in_r1);
  local_18 = (_Rb_tree_node_base *)_M_end(in_r1);
  while( true ) {
    while( true ) {
      if (local_14 == (_Rb_tree_node *)0x0) {
        _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
        _Rb_tree_iterator(a_Stack_28,local_18);
        _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
        _Rb_tree_iterator(a_Stack_24,local_18);
        pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
        ::
        pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,true>
                  ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                    *)param_1,(_Rb_tree_iterator *)a_Stack_28,(_Rb_tree_iterator *)a_Stack_24);
        return param_1;
      }
      psVar1 = (string *)_S_key(local_14);
      iVar2 = AlibabaCloud::OSS::caseInsensitiveLess::operator()((string *)in_r1,psVar1);
      if (iVar2 == 0) break;
      local_14 = (_Rb_tree_node *)_S_right((_Rb_tree_node_base *)local_14);
    }
    _S_key(local_14);
    iVar2 = AlibabaCloud::OSS::caseInsensitiveLess::operator()((string *)in_r1,in_r2);
    if (iVar2 == 0) break;
    local_18 = (_Rb_tree_node_base *)local_14;
    local_14 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_14);
  }
  local_1c = (_Rb_tree_node_base *)local_14;
  local_20 = local_18;
  local_18 = (_Rb_tree_node_base *)local_14;
  local_14 = (_Rb_tree_node *)_S_left((_Rb_tree_node_base *)local_14);
  local_1c = (_Rb_tree_node_base *)_S_right(local_1c);
  local_30 = _M_lower_bound((_Rb_tree_node *)in_r1,(_Rb_tree_node_base *)local_14,(string *)local_18
                           );
  local_2c = _M_upper_bound(in_r1,(_Rb_tree_node *)local_1c,local_20,in_r2);
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::
  pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,true>
            ((pair<std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              *)param_1,(_Rb_tree_iterator *)&local_30,(_Rb_tree_iterator *)&local_2c);
  return param_1;
}
