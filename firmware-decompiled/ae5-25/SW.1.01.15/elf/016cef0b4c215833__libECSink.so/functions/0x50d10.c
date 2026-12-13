// 功能：析构 GetQRCodeUrlECReport 对象。
// 名称：~GetQRCodeUrlECReport
// 地址：0x50d10
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GetQRCodeUrlECReport::~GetQRCodeUrlECReport() */

GetQRCodeUrlECReport * __thiscall
GetQRCodeUrlECReport::~GetQRCodeUrlECReport(GetQRCodeUrlECReport *this)

{
  *(undefined ***)this = &PTR__GetQRCodeUrlECReport_00074360;
  std::__cxx11::string::~string((string *)(this + 4));
  ECReportEvent::~ECReportEvent((ECReportEvent *)this);
  return this;
}
