// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_get_cipher_data、FUN_0014bc58，返回处理结果。
// 名称：FUN_0010a480
// 地址：0x10a480
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0010a480(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = EVP_CIPHER_CTX_get_cipher_data();
  FUN_0014bc58(param_2,uVar1);
  return 1;
}
