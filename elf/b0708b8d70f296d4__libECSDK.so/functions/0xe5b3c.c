// 功能：通过过程链接表转发对 std::wistream::_M_extract 的调用。
// 名称：_M_extract<bool>
// 地址：0xe5b3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

wistream * __thiscall std::wistream::_M_extract<bool>(wistream *this,bool *param_1)

{
  wistream *pwVar1;

  pwVar1 = _M_extract<bool>(this,param_1);
  return pwVar1;
}
