// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3fa448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<aws_http_header>::Optional() */

Optional<aws_http_header> * __thiscall
Aws::Crt::Optional<aws_http_header>::Optional(Optional<aws_http_header> *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
