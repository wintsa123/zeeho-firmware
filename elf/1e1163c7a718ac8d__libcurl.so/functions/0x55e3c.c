// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 curl_getenv、curl_strequal，使用字符串 "CURL_SSL_BACKEND"，并访问全局量 DAT_00076d38，根据条件分支处理。
// 名称：FUN_00055e3c
// 地址：0x55e3c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00055e3c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = curl_getenv("CURL_SSL_BACKEND");
  if ((iVar1 != 0) && (DAT_00076d38 != 0)) {
    iVar3 = 0;
    iVar2 = DAT_00076d38;
    do {
      iVar2 = curl_strequal(iVar1,*(undefined4 *)(iVar2 + 4));
      if (iVar2 != 0) {
        DAT_00076d34 = (&DAT_00076d38)[iVar3];
        (*DAT_00075874)(iVar1);
        return 0;
      }
      iVar3 = iVar3 + 1;
      iVar2 = (&DAT_00076d38)[iVar3];
    } while (iVar2 != 0);
  }
  DAT_00076d34 = DAT_00076d38;
  (*DAT_00075874)(iVar1);
  return 0;
}
