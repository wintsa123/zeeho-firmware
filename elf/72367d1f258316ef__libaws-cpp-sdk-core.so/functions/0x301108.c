// 功能：通过过程链接表转发对 Aws::New 的调用。
// 名称：New<std::__cxx11::stringbuf>
// 地址：0x301108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

stringbuf * Aws::New<std::__cxx11::stringbuf>(char *param_1)

{
  stringbuf *psVar1;

  psVar1 = New<std::__cxx11::stringbuf>(param_1);
  return psVar1;
}
