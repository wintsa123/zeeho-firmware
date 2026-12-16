// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x8ed54
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* __gnu_cxx::__enable_if<std::__is_char<char>::__value, bool>::__type
   std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&, std::__cxx11::string const&) */

bool std::operator==(string *param_1,string *param_2)

{
  int iVar1;
  size_t __n;

  __n = *(size_t *)(param_1 + 4);
  if (__n != *(size_t *)(param_2 + 4)) {
    return false;
  }
  if (__n == 0) {
    return true;
  }
  iVar1 = memcmp(*(void **)param_1,*(void **)param_2,__n);
  return iVar1 == 0;
}
