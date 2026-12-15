// 功能：构造 OALAutoPrintCallTime 对象。
// 名称：OALAutoPrintCallTime
// 地址：0x5945e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALAutoPrintCallTime::OALAutoPrintCallTime(char const*, char const*) */

OALAutoPrintCallTime * __thiscall
OALAutoPrintCallTime::OALAutoPrintCallTime(OALAutoPrintCallTime *this,char *param_1,char *param_2)

{
  undefined8 uVar1;

  std::__cxx11::string::string((string *)(this + 8));
  std::__cxx11::string::string((string *)(this + 0x20));
  uVar1 = getTimeUs();
  *(undefined8 *)this = uVar1;
  return this;
}
