// 功能：std::pointer_traits<char const*>::pointer_to：对传入 const char 引用取地址并返回对应的 const char* 指针。
// 名称：pointer_to
// 地址：0x3534da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<char const*>::pointer_to(char const&) */

char * std::pointer_traits<char_const*>::pointer_to(char *param_1)

{
  char *pcVar1;

  pcVar1 = addressof<char_const>(param_1);
  return pcVar1;
}
