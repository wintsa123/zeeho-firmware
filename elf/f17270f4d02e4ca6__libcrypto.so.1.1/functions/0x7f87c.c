// 功能：实现 BIO_dgram_non_fatal_error：处理异常、断言或终止执行流程；根据条件分支处理，返回处理结果。
// 名称：BIO_dgram_non_fatal_error
// 地址：0x7f87c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_dgram_non_fatal_error(int error)

{
  if (error != 0x47) {
    if (0x47 < error) {
      return (uint)(error - 0x72U < 2);
    }
    if (error != 4) {
      return (uint)(error == 0xb);
    }
  }
  return 1;
}
