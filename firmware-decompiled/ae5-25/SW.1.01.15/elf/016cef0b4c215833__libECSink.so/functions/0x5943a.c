// 功能：析构 OALAutoPrint 对象。
// 名称：~OALAutoPrint
// 地址：0x5943a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAutoPrint::~OALAutoPrint() */

OALAutoPrint * __thiscall OALAutoPrint::~OALAutoPrint(OALAutoPrint *this)

{
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
