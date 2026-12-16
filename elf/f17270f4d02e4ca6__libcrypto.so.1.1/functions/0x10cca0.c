// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_MD_CTX_md_data、MDC2_Final。
// 名称：FUN_0010cca0
// 地址：0x10cca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010cca0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = EVP_MD_CTX_md_data();
  MDC2_Final(param_2,uVar1);
  return;
}
