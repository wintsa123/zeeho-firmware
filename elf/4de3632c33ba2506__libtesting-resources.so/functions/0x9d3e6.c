// 功能：构造 SDKOptions 对象。
// 名称：SDKOptions
// 地址：0x9d3e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::SDKOptions::SDKOptions() */

SDKOptions * __thiscall Aws::SDKOptions::SDKOptions(SDKOptions *this)

{
  IoOptions::IoOptions((IoOptions *)this);
  LoggingOptions::LoggingOptions((LoggingOptions *)(this + 0x20));
  MemoryManagementOptions::MemoryManagementOptions((MemoryManagementOptions *)(this + 0x48));
  HttpOptions::HttpOptions((HttpOptions *)(this + 0x4c));
  CryptoOptions::CryptoOptions((CryptoOptions *)(this + 0x60));
  MonitoringOptions::MonitoringOptions((MonitoringOptions *)(this + 0xf4));
  SDKVersion::SDKVersion((SDKVersion *)(this + 0x100));
  return this;
}
