// 功能：实现 operator>>：处理相关业务逻辑；调用 std::wistream::TEMPNAMEPLACEHOLDERVALUE，返回处理结果。
// 名称：operator>>
// 地址：0x266f60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(std::wios& (*)(std::wios&)) */

wistream * __thiscall std::wistream::operator>>(wistream *this,_func_wios_ptr_wios_ptr *param_1)

{
  (*param_1)((wios *)(this + *(int *)(*(int *)this + -0xc)));
  return this;
}
