// 功能：通过过程链接表转发对 splus_detector::DeviceDetector::self 的调用。
// 名称：self
// 地址：0x12354
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void splus_detector::DeviceDetector::self(void)

{
  self();
  return;
}
