// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::Utils::Crypto::CRC32CImpl>
// 地址：0x30be08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::Utils::Crypto::CRC32CImpl>(char *param_1)

{
  MakeShared<Aws::Utils::Crypto::CRC32CImpl>(param_1);
  return;
}
