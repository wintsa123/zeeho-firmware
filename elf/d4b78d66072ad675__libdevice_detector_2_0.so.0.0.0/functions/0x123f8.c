// 功能：通过过程链接表转发对 std::_Rb_tree::_M_copy 的调用。
// 名称：_M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
// 地址：0x123f8
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
::
_M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
          (_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>
           *this,_Rb_tree_node *param_1,_Rb_tree_node_base *param_2,_Alloc_node *param_3)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_copy<std::_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbInterface>>>::_Alloc_node>
                     (this,param_1,param_2,param_3);
  return p_Var1;
}
