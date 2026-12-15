// 功能：通过过程链接表转发对 std::_Sp_counted_base::~_Sp_counted_base 的调用。
// 名称：~_Sp_counted_base
// 地址：0x16228c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::~_Sp_counted_base
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  ~_Sp_counted_base(this);
  return;
}
