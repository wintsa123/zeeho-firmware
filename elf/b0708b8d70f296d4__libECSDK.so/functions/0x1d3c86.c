// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_DigestFinal_ex，根据条件分支处理，返回处理结果。
// 名称：FUN_001d3c86
// 地址：0x1d3c86
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001d3c86(EVP_MD_CTX *param_1,uchar *param_2)

{
  int iVar1;
  uint local_c [2];

  iVar1 = EVP_DigestFinal_ex(param_1,param_2,local_c);
  if (iVar1 < 1) {
    local_c[0] = 0xffffffff;
  }
  return local_c[0];
}
