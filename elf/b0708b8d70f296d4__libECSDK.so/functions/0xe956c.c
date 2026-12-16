// 功能：通过过程链接表转发对 std::wostream::_M_insert 的调用。
// 名称：_M_insert<long>
// 地址：0xe956c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

wostream * __thiscall std::wostream::_M_insert<long>(wostream *this,long param_1)

{
  wostream *pwVar1;

  pwVar1 = _M_insert<long>(this,param_1);
  return pwVar1;
}
