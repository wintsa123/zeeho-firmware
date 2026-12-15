// 功能：实现 _M_insert_node：设置、写入或发送数据；调用 _M_end、_S_key、operator、std::_Rb_tree_insert_and_rebalance、_Rb_tree_iterator，操作全局量 LAB_002e8e58，根据条件分支处理，读写参数对象字段。
// 名称：_M_insert_node
// 地址：0x2e8e0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> >, std::_Select1st<std::pair<std::__cxx11::string const,
   std::shared_ptr<std::mutex> > >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >
   >::_M_insert_node(std::_Rb_tree_node_base*, std::_Rb_tree_node_base*,
   std::_Rb_tree_node<std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> > >*) */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
::_M_insert_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>,std::_Select1st<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  string *psVar2;
  string *psVar3;
  int iVar4;
  undefined4 local_18;
  undefined1 local_11;

  if ((param_1 == (_Rb_tree_node_base *)0x0) &&
     (p_Var1 = (_Rb_tree_node_base *)_M_end(this), param_2 != p_Var1)) {
    psVar2 = (string *)_S_key(param_3);
    psVar3 = (string *)_S_key(param_2);
    iVar4 = less<std::__cxx11::string>::operator()((less<std::__cxx11::string> *)this,psVar2,psVar3)
    ;
    if (iVar4 == 0) {
      local_11 = false;
      goto LAB_002e8e58;
    }
  }
  local_11 = true;
LAB_002e8e58:
  std::_Rb_tree_insert_and_rebalance
            ((bool)local_11,(_Rb_tree_node_base *)param_3,param_2,(_Rb_tree_node_base *)(this + 4));
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>::
  _Rb_tree_iterator((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>>
                     *)&local_18,(_Rb_tree_node_base *)param_3);
  return local_18;
}
