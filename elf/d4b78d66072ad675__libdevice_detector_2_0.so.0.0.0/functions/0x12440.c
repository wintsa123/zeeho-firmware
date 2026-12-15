// 功能：通过过程链接表转发对 std::_Rb_tree::find 的调用。
// 名称：find
// 地址：0x12440
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
::find(_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
       *this,int *param_1)

{
  find(this,param_1);
  return;
}
