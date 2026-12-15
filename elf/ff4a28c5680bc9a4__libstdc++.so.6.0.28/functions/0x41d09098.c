// 功能：实现 gbump：处理相关业务逻辑；调用 std::wstreambuf::gbump，读写参数对象字段，返回处理结果。
// 名称：gbump
// 地址：0x41d09098
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::gbump(int) */

void __thiscall std::wstreambuf::gbump(wstreambuf *this,int param_1)

{
  *(int *)(this + 8) = *(int *)(this + 8) + param_1 * 4;
  return;
}
