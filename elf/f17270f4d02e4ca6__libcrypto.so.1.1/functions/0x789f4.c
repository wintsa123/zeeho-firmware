// 功能：实现 BIO_ADDRINFO_socktype：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BIO_ADDRINFO_socktype
// 地址：0x789f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_ADDRINFO_socktype(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  return uVar1;
}
