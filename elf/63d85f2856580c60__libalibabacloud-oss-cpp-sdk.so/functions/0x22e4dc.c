// 功能：实现 _M_find_escape：查询、读取或获取所需数据；调用 std::__detail::_ScannerBase::_M_find_escape，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_find_escape
// 地址：0x22e4dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_M_find_escape(char) */

char * __thiscall std::__detail::_ScannerBase::_M_find_escape(_ScannerBase *this,char param_1)

{
  char *local_c;

  local_c = *(char **)(this + 0x88);
  while( true ) {
    if (*local_c == '\0') {
      return (char *)0x0;
    }
    if (param_1 == *local_c) break;
    local_c = local_c + 2;
  }
  return local_c + 1;
}
