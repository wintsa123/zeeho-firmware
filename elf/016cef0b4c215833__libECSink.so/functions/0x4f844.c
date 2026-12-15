// 功能：构造 GetQRCodeUrlECReport 对象。
// 名称：GetQRCodeUrlECReport
// 地址：0x4f844
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GetQRCodeUrlECReport::GetQRCodeUrlECReport(char const*) */

GetQRCodeUrlECReport * __thiscall
GetQRCodeUrlECReport::GetQRCodeUrlECReport(GetQRCodeUrlECReport *this,char *param_1)

{
  allocator aaStack_14 [8];

  ECReportEvent::ECReportEvent((ECReportEvent *)this);
  *(undefined ***)this = &PTR__GetQRCodeUrlECReport_00074360;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 4),param_1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return this;
}
