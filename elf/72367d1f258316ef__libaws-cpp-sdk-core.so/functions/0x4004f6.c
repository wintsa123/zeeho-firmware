// 功能：构造 TlsConnectionOptions 对象。
// 名称：TlsConnectionOptions
// 地址：0x4004f6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions(aws_tls_ctx*, aws_allocator*) */

TlsConnectionOptions * __thiscall
Aws::Crt::Io::TlsConnectionOptions::TlsConnectionOptions
          (TlsConnectionOptions *this,aws_tls_ctx *param_1,aws_allocator *param_2)

{
  *(aws_allocator **)(this + 0x24) = param_2;
  *(undefined4 *)(this + 0x28) = 0;
  this[0x2c] = (TlsConnectionOptions)0x1;
  aws_tls_connection_options_init_from_ctx(this,param_1);
  return this;
}
