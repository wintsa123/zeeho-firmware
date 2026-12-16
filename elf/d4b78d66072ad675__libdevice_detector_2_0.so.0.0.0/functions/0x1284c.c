// 功能：构造 UsbInterface 对象。
// 名称：UsbInterface
// 地址：0x1284c
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetector::UsbInterface::UsbInterface(splus_detector::DeviceDetector::UsbInterface
   const&) */

UsbInterface * __thiscall
splus_detector::DeviceDetector::UsbInterface::UsbInterface(UsbInterface *this,UsbInterface *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  return this;
}
