// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 SSL_CTX_use_certificate_chain_file、SSL_use_certificate_chain_file、CRYPTO_free、CRYPTO_strdup，使用字符串 "ssl/ssl_conf.c"，并访问全局量 LAB_0003193a，根据条件分支处理。
// 名称：FUN_00031918
// 地址：0x31918
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00031918(int *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;

  if ((SSL_CTX *)param_1[3] == (SSL_CTX *)0x0) {
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      return true;
    }
  }
  else {
    iVar2 = SSL_CTX_use_certificate_chain_file((SSL_CTX *)param_1[3],param_2);
    iVar3 = param_1[4];
    if (iVar3 == 0) {
      piVar5 = *(int **)(param_1[3] + 0xbc);
      goto LAB_0003193a;
    }
  }
  iVar2 = SSL_use_certificate_chain_file(iVar3,param_2);
  piVar5 = *(int **)(param_1[4] + 0x404);
LAB_0003193a:
  bVar1 = 0 < iVar2;
  iVar3 = 0;
  if (piVar5 != (int *)0x0) {
    iVar3 = iVar2;
  }
  if ((piVar5 != (int *)0x0 && iVar2 != 0) && -1 < iVar3) {
    if (*param_1 << 0x19 < 0) {
      iVar3 = *piVar5 - (int)(piVar5 + 5) >> 2;
      CRYPTO_free((void *)param_1[iVar3 * 0xccccccd + 6]);
      pcVar4 = CRYPTO_strdup(param_2,"ssl/ssl_conf.c",0x1b0);
      param_1[iVar3 * 0xccccccd + 6] = (int)pcVar4;
      return pcVar4 != (char *)0x0;
    }
    bVar1 = true;
  }
  return bVar1;
}
