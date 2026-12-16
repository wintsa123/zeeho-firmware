// 功能：通过过程链接表转发对 std::domain_error::~domain_error 的调用。
// 名称：~domain_error
// 地址：0xe42e4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  ~domain_error(this);
  return;
}
