// 功能：实现 setg：处理相关业务逻辑；调用 std::wstreambuf::setg，读写参数对象字段，返回处理结果。
// 名称：setg
// 地址：0x41d090a4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::setg(wchar_t*, wchar_t*, wchar_t*) */

void __thiscall
std::wstreambuf::setg(wstreambuf *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3)

{
  *(wchar_t **)(this + 4) = param_1;
  *(wchar_t **)(this + 8) = param_2;
  *(wchar_t **)(this + 0xc) = param_3;
  return;
}
