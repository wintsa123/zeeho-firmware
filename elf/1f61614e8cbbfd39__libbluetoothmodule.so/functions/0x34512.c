// 功能：红黑树拷贝：为每个节点调用 FUN_00034486 构造新节点，写入父指针并递归复制左右子树，返回新根。
// 名称：_M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
// 地址：0x34512
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t> >*
   std::_Rb_tree<unsigned long long, std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t>, std::_Select1st<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> >, std::less<unsigned long long>,
   std::allocator<std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t> >
   >::_M_copy<std::_Rb_tree<unsigned long long, std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t>, std::_Select1st<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> >, std::less<unsigned long long>,
   std::allocator<std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t> >
   >::_Alloc_node>(std::_Rb_tree_node<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> > const*, std::_Rb_tree_node_base*, std::_Rb_tree<unsigned long
   long, std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t>,
   std::_Select1st<std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t> >,
   std::less<unsigned long long>, std::allocator<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
::
_M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
          (_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;

  p_Var1 = (_Rb_tree_node_base *)FUN_00034486(param_1);
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  if (*(_Rb_tree_node **)(param_1 + 0xc) != (_Rb_tree_node *)0x0) {
    p_Var2 = _M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0xc),p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var2;
  }
  p_Var5 = p_Var1;
  for (iVar4 = *(int *)(param_1 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    p_Var3 = (_Rb_tree_node_base *)FUN_00034486(iVar4);
    *(_Rb_tree_node_base **)(p_Var5 + 8) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var5;
    if (*(_Rb_tree_node **)(iVar4 + 0xc) != (_Rb_tree_node *)0x0) {
      p_Var2 = _M_copy<std::_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>::_Alloc_node>
                         (this,*(_Rb_tree_node **)(iVar4 + 0xc),p_Var3,param_3);
      *(_Rb_tree_node **)(p_Var3 + 0xc) = p_Var2;
    }
    p_Var5 = p_Var3;
  }
  return (_Rb_tree_node *)p_Var1;
}
