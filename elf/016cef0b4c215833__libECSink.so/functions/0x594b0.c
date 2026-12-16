// 功能：析构 OALAutoPrintCallTime 对象。
// 名称：~OALAutoPrintCallTime
// 地址：0x594b0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAutoPrintCallTime::~OALAutoPrintCallTime() */

OALAutoPrintCallTime * __thiscall
OALAutoPrintCallTime::~OALAutoPrintCallTime(OALAutoPrintCallTime *this)

{
  getTimeUs();
  std::__cxx11::string::~string((string *)(this + 0x20));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
