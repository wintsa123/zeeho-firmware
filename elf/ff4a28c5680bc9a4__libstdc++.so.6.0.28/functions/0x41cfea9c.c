// 功能：实现 operator<<：处理相关业务逻辑；调用 std::ostream::TEMPNAMEPLACEHOLDERVALUE、_M_insert<long>，根据条件分支处理。
// 名称：operator<<
// 地址：0x41cfea9c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::TEMPNAMEPLACEHOLDERVALUE(short) */

void __thiscall std::ostream::operator<<(ostream *this,short param_1)

{
  if ((*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0xc) & 0x4a) == 8 ||
      (*(uint *)(this + *(int *)(*(int *)this + -0xc) + 0xc) & 0x4a) == 0x40) {
    _M_insert<long>(this,(uint)(ushort)param_1);
    return;
  }
  _M_insert<long>(this,(int)param_1);
  return;
}
