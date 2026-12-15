// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 aes_encrypt_init、_rtw_memset、aes_encrypt、wpa_hexdump_key，使用字符串 "Hash subkey H for GHASH"，根据条件分支处理，返回处理结果。
// 名称：FUN_00064d1c
// 地址：0x64d1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_00064d1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = aes_encrypt_init();
  if (iVar1 != 0) {
    _rtw_memset(param_3,0,0x10);
    aes_encrypt(iVar1,param_3,param_3);
    wpa_hexdump_key(0,"Hash subkey H for GHASH",param_3,0x10,param_4);
  }
  return iVar1;
}
