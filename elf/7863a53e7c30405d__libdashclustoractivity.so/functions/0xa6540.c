// 功能：通过过程链接表转发对 std::__cxx11::string::compare 的调用。
// 名称：compare
// 地址：0xa6540
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::compare(char *param_1)

{
  compare(param_1);
  return;
}
