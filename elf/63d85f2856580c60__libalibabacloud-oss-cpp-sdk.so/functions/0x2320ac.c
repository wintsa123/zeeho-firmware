// 功能：实现 _M_advance：处理相关业务逻辑；调用 _M_scan_normal、_M_scan_in_bracket、_M_scan_in_brace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_advance
// 地址：0x2320ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Scanner<char>::_M_advance() */

void __thiscall std::__detail::_Scanner<char>::_M_advance(_Scanner<char> *this)

{
  if (*(int *)(this + 0x94) == *(int *)(this + 0x98)) {
    *(undefined4 *)(this + 0x84) = 0x1b;
  }
  else if (*(int *)(this + 0x7c) == 0) {
    _M_scan_normal(this);
  }
  else if (*(int *)(this + 0x7c) == 2) {
    _M_scan_in_bracket(this);
  }
  else if (*(int *)(this + 0x7c) == 1) {
    _M_scan_in_brace(this);
  }
  return;
}
