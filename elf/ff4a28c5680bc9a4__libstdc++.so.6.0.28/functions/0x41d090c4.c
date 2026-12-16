// 功能：实现 setp：处理相关业务逻辑；调用 std::wstreambuf::setp，读写参数对象字段，返回处理结果。
// 名称：setp
// 地址：0x41d090c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::setp(wchar_t*, wchar_t*) */

void __thiscall std::wstreambuf::setp(wstreambuf *this,wchar_t *param_1,wchar_t *param_2)

{
  *(wchar_t **)(this + 0x10) = param_1;
  *(wchar_t **)(this + 0x14) = param_1;
  *(wchar_t **)(this + 0x18) = param_2;
  return;
}
