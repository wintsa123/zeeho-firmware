// 功能：通过过程链接表转发对 std::__detail::_Identity::operator() 的调用。
// 名称：operator()
// 地址：0x9652c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

string * __thiscall std::__detail::_Identity::operator()(_Identity *this,string *param_1)

{
  string *psVar1;

  psVar1 = operator()(this,param_1);
  return psVar1;
}
