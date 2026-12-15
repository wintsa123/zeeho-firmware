// 功能：实现 operator>>：处理相关业务逻辑；调用 std::wistream::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator>>
// 地址：0x266f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::TEMPNAMEPLACEHOLDERVALUE(std::wistream& (*)(std::wistream&)) */

void __thiscall std::wistream::operator>>(wistream *this,_func_wistream_ptr_wistream_ptr *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00266f5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)(this);
  return;
}
