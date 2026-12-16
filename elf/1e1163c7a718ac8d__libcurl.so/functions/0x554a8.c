// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00057120、ERR_clear_error、SSL_connect、FUN_00054f9c、SSL_get_version，使用字符串 "SSL connection using %s / %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000554a8
// 地址：0x554a8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000554a8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int *piVar4;
  ulong *puVar5;
  SSL *s;
  SSL_CIPHER *c;
  char *pcVar6;
  int iVar7;
  long n;
  char *pcVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  ulong local_178;
  undefined1 auStack_174 [76];
  undefined4 local_128;
  char acStack_124 [256];

  iVar11 = *(int *)(param_1 + 8);
  puVar9 = *(undefined4 **)(iVar11 + 0x14);
  iVar1 = FUN_00057120();
  ERR_clear_error();
  iVar2 = SSL_connect((SSL *)puVar9[1]);
  if (*(char *)(puVar9 + 5) == '\0') {
    iVar7 = FUN_00054f9c(param_1,param_2,*puVar9);
    if (iVar7 != 0) {
      return iVar7;
    }
    *(undefined1 *)(puVar9 + 5) = 1;
  }
  if (iVar2 == 1) {
    s = (SSL *)puVar9[1];
    *(undefined4 *)(iVar11 + 4) = 4;
    pcVar8 = SSL_get_version(s);
    c = SSL_get_current_cipher((SSL *)puVar9[1]);
    pcVar6 = SSL_CIPHER_get_name(c);
    FUN_00020e30(param_2,"SSL connection using %s / %s",pcVar8,pcVar6);
    if (*(int *)(iVar11 + 0x10) == 0) {
      return 0;
    }
    SSL_get0_alpn_selected(puVar9[1],&local_178,&local_128);
    iVar1 = FUN_000572e4(param_1,param_2,local_178,local_128);
    return iVar1;
  }
  iVar2 = SSL_get_error((SSL *)puVar9[1],iVar2);
  if ((iVar2 == 2) || (iVar2 == 3)) {
    iVar1 = 0;
    *(int *)(iVar11 + 4) = iVar2;
  }
  else if (iVar2 == 9) {
    iVar1 = 0;
    *(undefined4 *)(iVar11 + 4) = 1;
  }
  else {
    if (puVar9[4] == 0x51) {
      return 0;
    }
    local_128._0_1_ = '\0';
    local_128._1_1_ = '\0';
    local_128._2_1_ = '\0';
    local_128._3_1_ = '\0';
    memset(acStack_124,0,0xfc);
    *(undefined4 *)(iVar11 + 4) = 1;
    uVar3 = ERR_get_error();
    if (uVar3 >> 0x18 == 0x14) {
      uVar10 = uVar3 & 0xfff;
      if (uVar10 == 0x415 || uVar10 == 0x86) {
        n = SSL_get_verify_result((SSL *)puVar9[1]);
        if (n == 0) {
          iVar1 = 0x3c;
          local_128._0_1_ = 'S';
          local_128._1_1_ = 'S';
          local_128._2_1_ = 'L';
          local_128._3_1_ = ' ';
          builtin_strncpy(acStack_124,"certificate verification failed",0x20);
        }
        else {
          *(long *)(iVar1 + 0x44) = n;
          iVar1 = 0x3c;
          pcVar8 = X509_verify_cert_error_string(n);
          curl_msnprintf(&local_128,0x100,"SSL certificate problem: %s",pcVar8);
        }
      }
      else if (uVar10 == 0x45c) {
        iVar1 = 0x62;
        FUN_00052e44(uVar3,&local_128);
      }
      else {
        iVar1 = 0x23;
        FUN_00052e44(uVar3,&local_128);
      }
    }
    else {
      FUN_00052e44(uVar3,&local_128);
      if (uVar3 == 0) {
        local_178 = uVar3;
        memset(auStack_174,0,0x4c);
        puVar5 = &local_178;
        piVar4 = __errno_location();
        if ((*piVar4 == 0 || iVar2 != 5) ||
           (FUN_00046d4c(*piVar4,puVar5,0x50), (local_178 & 0xff) == 0)) {
          puVar5 = (ulong *)FUN_00052168(iVar2);
        }
        FUN_00020dc4(param_2,"OpenSSL SSL_connect: %s in connection to %s:%d ",puVar5,
                     *(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0x24));
        return 0x23;
      }
      iVar1 = 0x23;
    }
    FUN_00020dc4(param_2,"%s",&local_128);
  }
  return iVar1;
}
