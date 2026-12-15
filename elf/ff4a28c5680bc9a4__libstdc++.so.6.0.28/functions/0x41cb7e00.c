// 功能：析构 domain_error 对象。
// 名称：~domain_error
// 地址：0x41cb7e00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~domain_error() */

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  ~domain_error(this);
  delete(this);
  return;
}
