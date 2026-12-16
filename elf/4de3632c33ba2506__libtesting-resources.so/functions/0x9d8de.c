// 功能：析构 SDKOptions 对象。
// 名称：~SDKOptions
// 地址：0x9d8de
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::SDKOptions::~SDKOptions() */

SDKOptions * __thiscall Aws::SDKOptions::~SDKOptions(SDKOptions *this)

{
  MonitoringOptions::~MonitoringOptions((MonitoringOptions *)(this + 0xf4));
  CryptoOptions::~CryptoOptions((CryptoOptions *)(this + 0x60));
  HttpOptions::~HttpOptions((HttpOptions *)(this + 0x4c));
  LoggingOptions::~LoggingOptions((LoggingOptions *)(this + 0x20));
  IoOptions::~IoOptions((IoOptions *)this);
  return this;
}
