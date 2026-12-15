// 功能：实现 _M_fini：处理相关业务逻辑；调用 std::random_device::_M_fini、fclose，根据条件分支处理，返回处理结果。
// 名称：_M_fini
// 地址：0x41cba828
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_fini() */

void __thiscall std::random_device::_M_fini(random_device *this)

{
  if (*(FILE **)this == (FILE *)0x0) {
    return;
  }
  fclose(*(FILE **)this);
  return;
}
