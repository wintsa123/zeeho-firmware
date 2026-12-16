// 功能：实现 _M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::…：查询、读取或获取所需数据；调用 FUN_00012876，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
// 地址：0x13004
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<int const, splus_detector::DeviceDetector::UsbInterface> >*
   std::_Rb_tree<int, std::pair<int const, splus_detector::DeviceDetector::UsbInterface>,
   std::_Select1st<std::pair<int const, splus_detector::DeviceDetector::UsbInterface> >,
   std::less<int>, std::allocator<std::pair<int const, splus_detector::DeviceDetector::UsbInterface>
   > >::_M_copy<std::_Rb_tree<int, std::pair<int const,
   splus_detector::DeviceDetector::UsbInterface>, std::_Select1st<std::pair<int const,
   splus_detector::DeviceDetector::UsbInterface> >, std::less<int>, std::allocator<std::pair<int
   const, splus_detector::DeviceDetector::UsbInterface> >
   >::_Alloc_node>(std::_Rb_tree_node<std::pair<int const,
   splus_detector::DeviceDetector::UsbInterface> > const*, std::_Rb_tree_node_base*,
   std::_Rb_tree<int, std::pair<int const, splus_detector::DeviceDetector::UsbInterface>,
   std::_Select1st<std::pair<int const, splus_detector::DeviceDetector::UsbInterface> >,
   std::less<int>, std::allocator<std::pair<int const, splus_detector::DeviceDetector::UsbInterface>
   > >::_Alloc_node&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
::
_M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
          (_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node *p_Var2;
  _Rb_tree_node_base *p_Var3;
  int iVar4;
  _Rb_tree_node_base *p_Var5;

  p_Var1 = (_Rb_tree_node_base *)FUN_00012876(param_1);
  *(_Rb_tree_node_base **)(p_Var1 + 4) = param_2;
  if (*(_Rb_tree_node **)(param_1 + 0xc) != (_Rb_tree_node *)0x0) {
    p_Var2 = _M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
                       (this,*(_Rb_tree_node **)(param_1 + 0xc),p_Var1,param_3);
    *(_Rb_tree_node **)(p_Var1 + 0xc) = p_Var2;
  }
  p_Var5 = p_Var1;
  for (iVar4 = *(int *)(param_1 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
    p_Var3 = (_Rb_tree_node_base *)FUN_00012876(iVar4);
    *(_Rb_tree_node_base **)(p_Var5 + 8) = p_Var3;
    *(_Rb_tree_node_base **)(p_Var3 + 4) = p_Var5;
    if (*(_Rb_tree_node **)(iVar4 + 0xc) != (_Rb_tree_node *)0x0) {
      p_Var2 = _M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
                         (this,*(_Rb_tree_node **)(iVar4 + 0xc),p_Var3,param_3);
      *(_Rb_tree_node **)(p_Var3 + 0xc) = p_Var2;
    }
    p_Var5 = p_Var3;
  }
  return (_Rb_tree_node *)p_Var1;
}
