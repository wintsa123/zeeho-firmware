// 功能：析构 ISigningConfig 对象。
// 名称：~ISigningConfig
// 地址：0x3f2054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::ISigningConfig::~ISigningConfig() */

ISigningConfig * __thiscall Aws::Crt::Auth::ISigningConfig::~ISigningConfig(ISigningConfig *this)

{
  ~ISigningConfig(this);
  operator_delete(this);
  return this;
}
