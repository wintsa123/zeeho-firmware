// 功能：析构 ECCustomProtocolImp 对象。
// 名称：~ECCustomProtocolImp
// 地址：0x4bd30
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCustomProtocolImp::~ECCustomProtocolImp() */

ECCustomProtocolImp * __thiscall
ECSDKFrameWork::ECCustomProtocolImp::~ECCustomProtocolImp(ECCustomProtocolImp *this)

{
  ~ECCustomProtocolImp(this);
  operator_delete(this);
  return this;
}
