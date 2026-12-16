// 功能：把当前错误文本输出到 stderr 并追加换行。
// 名称：PrintError
// 地址：0x389554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::PrintError() const */

void __thiscall Aws::External::tinyxml2::XMLDocument::PrintError(XMLDocument *this)

{
  char *__s;

  __s = (char *)ErrorStr(this);
  puts(__s);
  return;
}
