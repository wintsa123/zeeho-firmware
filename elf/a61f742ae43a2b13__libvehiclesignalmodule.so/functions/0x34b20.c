// 功能：_Rb_tree_iterator：执行递增操作。
// 名称：operator++
// 地址：0x34b20
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<int const, std::shared_ptr<Aws::Transfer::PartState> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>> * __thiscall
std::_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>>::operator++
          (_Rb_tree_iterator<std::pair<int_const,std::shared_ptr<Aws::Transfer::PartState>>> *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
