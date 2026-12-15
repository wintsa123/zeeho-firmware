// 功能：_Rb_tree：查找指定内容。
// 名称：find
// 地址：0x218960
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long> >::find(unsigned long long
   const&) */

_Rb_tree_node_base * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::find(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
       *this,ulonglong *param_1)

{
  _Rb_tree_node *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int iVar3;
  ulonglong *puVar4;
  _Rb_tree_node_base *local_18;
  undefined4 local_14 [2];

  p_Var1 = (_Rb_tree_node *)_M_begin(this);
  p_Var2 = (_Rb_tree_node_base *)_M_end(this);
  local_18 = (_Rb_tree_node_base *)_M_lower_bound(this,p_Var1,p_Var2,param_1);
  local_14[0] = end(this);
  iVar3 = std::operator==((_Rb_tree_iterator *)&local_18,(_Rb_tree_iterator *)local_14);
  if (iVar3 == 0) {
    puVar4 = (ulonglong *)_S_key(local_18);
    iVar3 = less<unsigned_long_long>::operator()((less<unsigned_long_long> *)this,param_1,puVar4);
    if (iVar3 == 0) {
      return local_18;
    }
  }
  p_Var2 = (_Rb_tree_node_base *)end(this);
  return p_Var2;
}
