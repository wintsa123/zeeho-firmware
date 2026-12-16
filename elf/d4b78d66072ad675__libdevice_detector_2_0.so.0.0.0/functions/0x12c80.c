// 功能：析构 DeviceDetectorImpl 对象。
// 名称：~DeviceDetectorImpl
// 地址：0x12c80
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::~DeviceDetectorImpl() */

DeviceDetectorImpl * __thiscall
splus_detector::DeviceDetectorImpl::~DeviceDetectorImpl(DeviceDetectorImpl *this)

{
  int *piVar1;

  *(undefined ***)this = &PTR_start_00023eb8;
  if (0 < *(int *)(this + 4)) {
    piVar1 = (int *)splus_pps::Subscriber::self();
    (**(code **)(*piVar1 + 0x10))(piVar1,*(undefined4 *)(this + 4));
    *(undefined4 *)(this + 4) = 0xffffffff;
  }
  std::
  _Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
  ::_M_erase((_Rb_tree<int,std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>,std::_Select1st<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>,std::less<int>,std::allocator<std::pair<int_const,splus_detector::DeviceDetector::UsbDevice>>>
              *)(this + 0x28),*(_Rb_tree_node **)(this + 0x30));
  std::
  _Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
  ::_M_erase((_Rb_tree<splus_detector::DeviceDetector::Notifier*,std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>,std::_Select1st<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>,std::less<splus_detector::DeviceDetector::Notifier*>,std::allocator<std::pair<splus_detector::DeviceDetector::Notifier*const,splus_shared_ptr::sp<splus_detector::DeviceDetector::Notifier>>>>
              *)(this + 0x10),*(_Rb_tree_node **)(this + 0x18));
  splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::putRef();
  return this;
}
