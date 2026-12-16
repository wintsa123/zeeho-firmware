// 功能：设置 AWS 资源前缀全局字符串：传入空指针时清空为 ""，否则复制该 C 字符串。
// 名称：SetAwsResourcePrefix
// 地址：0x9f458
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* Aws::Testing::SetAwsResourcePrefix(char const*) */

void Aws::Testing::SetAwsResourcePrefix(char *param_1)

{
  if (param_1 == (char *)0x0) {
    std::__cxx11::string::operator=((string *)&DAT_000ef5e0,"");
  }
  else {
    std::__cxx11::string::operator=((string *)&DAT_000ef5e0,param_1);
  }
  return;
}
