// 功能：析构 domain_error 对象。
// 名称：~domain_error
// 地址：0x28a0d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ~domain_error() */

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  ~domain_error(this);
  delete(this);
  return;
}
