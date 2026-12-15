// 功能：析构 SetupAHDPAL 对象。
// 名称：~SetupAHDPAL
// 地址：0x72f98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAHDPAL::~SetupAHDPAL() */

SetupAHDPAL * __thiscall SetupAHDPAL::~SetupAHDPAL(SetupAHDPAL *this)

{
  ~SetupAHDPAL(this);
  operator_delete(this,0x14);
  return this;
}
