// 功能：析构 GetQRCodeUrlECReport 对象。
// 名称：~GetQRCodeUrlECReport
// 地址：0x50d4c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* GetQRCodeUrlECReport::~GetQRCodeUrlECReport() */

GetQRCodeUrlECReport * __thiscall
GetQRCodeUrlECReport::~GetQRCodeUrlECReport(GetQRCodeUrlECReport *this)

{
  ~GetQRCodeUrlECReport(this);
  operator_delete(this);
  return this;
}
