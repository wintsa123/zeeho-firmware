// 功能：char_traits：取得内容长度。
// 名称：length
// 地址：0xb9712
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::char_traits<char32_t>::length(char32_t const*) */

int std::char_traits<char32_t>::length(wchar32 *param_1)

{
  char cVar1;
  wchar32 local_10;
  int local_c;

  local_c = 0;
  while( true ) {
    local_10 = L'\0';
    cVar1 = eq(param_1 + local_c,&local_10);
    if (cVar1 == '\x01') break;
    local_c = local_c + 1;
  }
  return local_c;
}
