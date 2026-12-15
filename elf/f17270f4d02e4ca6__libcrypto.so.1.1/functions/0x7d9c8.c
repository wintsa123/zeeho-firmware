// 功能：实现 BIO_number_written：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：BIO_number_written
// 地址：0x7d9c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ulong BIO_number_written(BIO *bio)

{
  if (bio == (BIO *)0x0) {
    return 0;
  }
  return (ulong)bio[1].method;
}
