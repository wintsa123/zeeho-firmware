// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE，返回处理结果。
// 名称：operator<<
// 地址：0x41cfdca8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(std::ios& (*)(std::ios&)) */

ostream * __thiscall std::ostream::operator<<(ostream *this,_func_ios_ptr_ios_ptr *param_1)

{
  (*param_1)((ios *)(this + *(int *)(*(int *)this + -0xc)));
  return this;
}
