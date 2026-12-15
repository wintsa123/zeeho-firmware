// 功能：通过过程链接表转发对 std::wostream::_M_insert 的调用。
// 名称：_M_insert<bool>
// 地址：0x41c9653c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wostream * __thiscall std::wostream::_M_insert<bool>(wostream *this,bool param_1)

{
  wostream *pwVar1;

  pwVar1 = _M_insert<bool>(this,param_1);
  return pwVar1;
}
