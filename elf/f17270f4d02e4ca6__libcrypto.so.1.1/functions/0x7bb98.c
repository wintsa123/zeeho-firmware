// 功能：实现 BIO_closesocket：处理相关业务逻辑；调用 close，返回处理结果。
// 名称：BIO_closesocket
// 地址：0x7bb98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint BIO_closesocket(int param_1)

{
  uint uVar1;

  uVar1 = close(param_1);
  return ~uVar1 >> 0x1f;
}
