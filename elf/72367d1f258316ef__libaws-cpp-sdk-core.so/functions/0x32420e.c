// 功能：清空旧查询串，根据字符串是否已带 ? 补齐前缀后设置新的查询串
// 名称：SetQueryString
// 地址：0x32420e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::SetQueryString(std::__cxx11::string const&) */

void __thiscall Aws::Http::URI::SetQueryString(URI *this,string *param_1)

{
  int iVar1;
  char *pcVar2;
  string *psVar3;

  std::__cxx11::string::operator=((string *)(this + 0x30),"");
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    pcVar2 = (char *)std::__cxx11::string::front();
    if (*pcVar2 == '?') {
      std::__cxx11::string::operator=((string *)(this + 0x30),param_1);
    }
    else {
      psVar3 = (string *)std::__cxx11::string::append((char *)(this + 0x30));
      std::__cxx11::string::append(psVar3);
    }
  }
  return;
}
