// 功能：析构 SetupAHDNTSC 对象。
// 名称：~SetupAHDNTSC
// 地址：0x72f64
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAHDNTSC::~SetupAHDNTSC() */

SetupAHDNTSC * __thiscall SetupAHDNTSC::~SetupAHDNTSC(SetupAHDNTSC *this)

{
  ~SetupAHDNTSC(this);
  operator_delete(this,0x14);
  return this;
}
