// 功能：红黑树节点释放：递归释放右子树，沿左链循环析构节点内 std::string 并 operator_delete 每个节点。
// 名称：_M_erase
// 地址：0x344de
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t>, std::_Select1st<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> >, std::less<unsigned long long>,
   std::allocator<std::pair<unsigned long long const, DeviceListview_BluetoothInfo_t> >
   >::_M_erase(std::_Rb_tree_node<std::pair<unsigned long long const,
   DeviceListview_BluetoothInfo_t> >*) */

void __thiscall
std::
_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
::_M_erase(_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    std::__cxx11::string::_M_dispose();
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
