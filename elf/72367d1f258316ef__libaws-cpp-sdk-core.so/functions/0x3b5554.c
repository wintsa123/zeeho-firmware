// 功能：调用 operator_new 分配对象存储空间。
// 名称：New<std::__cxx11::stringbuf>
// 地址：0x3b5554
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf* Aws::New<std::__cxx11::stringbuf>(char const*) */

stringbuf * Aws::New<std::__cxx11::stringbuf>(char *param_1)

{
  void *pvVar1;
  stringbuf *this;

  pvVar1 = (void *)Malloc(param_1,0x3c);
  this = operator_new(0x3c,pvVar1);
  std::__cxx11::stringbuf::stringbuf(this);
  return this;
}
