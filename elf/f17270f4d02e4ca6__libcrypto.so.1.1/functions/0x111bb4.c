// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 strcmp、EVP_PKEY_CTX_str2ctrl、EVP_PKEY_CTX_hex2ctrl，使用字符串 "key"，根据条件分支处理，返回处理结果。
// 名称：FUN_00111bb4
// 地址：0x111bb4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00111bb4(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = strcmp(param_2,"key");
    if (iVar1 == 0) {
      uVar2 = EVP_PKEY_CTX_str2ctrl(param_1,6,param_3);
      return uVar2;
    }
    iVar1 = strcmp(param_2,"hexkey");
    if (iVar1 == 0) {
      uVar2 = EVP_PKEY_CTX_hex2ctrl(param_1,6,param_3);
      return uVar2;
    }
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
