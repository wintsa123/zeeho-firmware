// 功能：构造 OALAutoPrint 对象。
// 名称：OALAutoPrint
// 地址：0x593e4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAutoPrint::OALAutoPrint(char const*, char const*) */

OALAutoPrint * __thiscall OALAutoPrint::OALAutoPrint(OALAutoPrint *this,char *param_1,char *param_2)

{
  std::__cxx11::string::string((string *)this);
  std::__cxx11::string::string((string *)(this + 0x18));
  std::__cxx11::string::operator=((string *)this,param_1);
  std::__cxx11::string::operator=((string *)(this + 0x18),param_2);
  return this;
}
