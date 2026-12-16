// 功能：std::pointer_traits<char*>::pointer_to：对传入 char 引用取地址并返回对应的 char* 指针。
// 名称：pointer_to
// 地址：0x3533a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pointer_traits<char*>::pointer_to(char&) */

char * std::pointer_traits<char*>::pointer_to(char *param_1)

{
  char *pcVar1;

  pcVar1 = addressof<char>(param_1);
  return pcVar1;
}
