// 功能：析构 ECHandler 对象。
// 名称：~ECHandler
// 地址：0x18339c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECHandler::~ECHandler() */

ECHandler * __thiscall CarbitECSDK::ECHandler::~ECHandler(ECHandler *this)

{
  ~ECHandler(this);
  operator_delete(this);
  return this;
}
