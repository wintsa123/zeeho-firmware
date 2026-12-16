// 功能：实现 __safe_gbump：处理相关业务逻辑；调用 std::wstreambuf::__safe_gbump，读写参数对象字段，返回处理结果。
// 名称：__safe_gbump
// 地址：0x41d09118
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::__safe_gbump(int) */

void __thiscall std::wstreambuf::__safe_gbump(wstreambuf *this,int param_1)

{
  *(int *)(this + 8) = *(int *)(this + 8) + param_1 * 4;
  return;
}
