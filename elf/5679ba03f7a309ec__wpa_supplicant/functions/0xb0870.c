// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_EncryptUpdate、ERR_get_error、ERR_error_string、FUN_000204c8，使用字符串 "OpenSSL: EVP_EncryptUpdate failed: %s"，根据条件分支处理，返回处理结果。
// 名称：FUN_000b0870
// 地址：0xb0870
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b0870(EVP_CIPHER_CTX *param_1,uchar *param_2,uchar *param_3)

{
  int iVar1;
  ulong e;
  char *pcVar2;
  undefined4 uVar3;
  int local_c;

  local_c = 0x10;
  iVar1 = EVP_EncryptUpdate(param_1,param_3,&local_c,param_2,0x10);
  if (iVar1 == 1) {
    uVar3 = 0;
  }
  else {
    e = ERR_get_error();
    pcVar2 = ERR_error_string(e,(char *)0x0);
    FUN_000204c8(5,"OpenSSL: EVP_EncryptUpdate failed: %s",pcVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
