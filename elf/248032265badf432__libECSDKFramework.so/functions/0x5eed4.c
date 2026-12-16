// 功能：析构 ECSDKFrameworkImpl 对象。
// 名称：~ECSDKFrameworkImpl
// 地址：0x5eed4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl() */

ECSDKFrameworkImpl * __thiscall
ECSDKFrameWork::ECSDKFrameworkImpl::~ECSDKFrameworkImpl(ECSDKFrameworkImpl *this)

{
  ~ECSDKFrameworkImpl(this);
  operator_delete(this);
  return this;
}
