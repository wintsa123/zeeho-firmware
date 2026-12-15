// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_run_once、OPENSSL_sk_find、OPENSSL_sk_value、EVP_enc_null、EVP_CIPHER_flags，使用字符串 "RC4-HMAC-MD5"，并访问全局量 DAT_00075490，根据条件分支处理。
// 名称：FUN_000302a8
// 地址：0x302a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000302a8(int *param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 *param_5,
            undefined4 *param_6,int param_7)

{
  undefined4 uVar1;
  EVP_CIPHER *pEVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_2c [3];

  iVar6 = param_1[0x3f];
  if (iVar6 == 0) {
    return 0;
  }
  if (param_6 != (undefined4 *)0x0) {
    CRYPTO_THREAD_run_once(&DAT_00075490,&LAB_0002f320_1);
    iVar5 = DAT_000753c0;
    local_2c[0] = param_1[0x3e];
    *param_6 = 0;
    if (iVar5 != 0) {
      uVar1 = OPENSSL_sk_find(iVar5,local_2c);
      uVar1 = OPENSSL_sk_value(DAT_000753c0,uVar1);
      *param_6 = uVar1;
    }
    if (param_2 == (undefined4 *)0x0 && param_3 == (int *)0x0) {
      return 1;
    }
  }
  if (param_2 == (undefined4 *)0x0 || param_3 == (int *)0x0) {
    return 0;
  }
  iVar5 = 0;
  do {
    if (*(int *)(iVar6 + 0x18) == (&DAT_00057020)[iVar5 * 2]) {
      if (iVar5 == 5) {
        pEVar2 = EVP_enc_null();
        *param_2 = pEVar2;
      }
      else {
        pEVar2 = (EVP_CIPHER *)(&DAT_000753c8)[iVar5];
        *param_2 = pEVar2;
      }
      goto LAB_0003033c;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x16);
  pEVar2 = (EVP_CIPHER *)0x0;
  *param_2 = 0;
LAB_0003033c:
  iVar5 = *(int *)(iVar6 + 0x1c);
  if (iVar5 == 1) {
    iVar5 = 0;
LAB_000303b6:
    iVar4 = (&DAT_00075428)[iVar5];
    *param_3 = iVar4;
    if (param_4 != (int *)0x0) {
      *param_4 = (&DAT_000752c0)[iVar5];
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = (&DAT_00075458)[iVar5];
    }
    if (pEVar2 == (EVP_CIPHER *)0x0) {
      return 0;
    }
    if (iVar4 == 0) goto LAB_0003039c;
  }
  else {
    if (iVar5 == 2) {
      iVar5 = 1;
      goto LAB_000303b6;
    }
    if (iVar5 == 4) {
      iVar5 = 2;
      goto LAB_000303b6;
    }
    if (iVar5 == 8) {
      iVar5 = 3;
      goto LAB_000303b6;
    }
    if (iVar5 == 0x10) {
      iVar5 = 4;
      goto LAB_000303b6;
    }
    if (iVar5 == 0x20) {
      iVar5 = 5;
      goto LAB_000303b6;
    }
    if (iVar5 == 0x80) {
      iVar5 = 6;
      goto LAB_000303b6;
    }
    if (iVar5 == 0x100) {
      iVar5 = 7;
      goto LAB_000303b6;
    }
    if (iVar5 == 0x200) {
      iVar5 = 8;
      goto LAB_000303b6;
    }
    if (iVar5 == 0) {
      iVar5 = 9;
      goto LAB_000303b6;
    }
    *param_3 = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
    if (*(int *)(iVar6 + 0x1c) == 0x40) {
      param_4 = (int *)0x0;
    }
    if (pEVar2 == (EVP_CIPHER *)0x0) {
      return 0;
    }
LAB_0003039c:
    uVar3 = EVP_CIPHER_flags(pEVar2);
    if (-1 < (int)(uVar3 << 10)) {
      return 0;
    }
  }
  if ((param_4 != (int *)0x0) && (*param_4 == 0)) {
    return 0;
  }
  if (param_7 != 0) {
    return 1;
  }
  if (*param_1 >> 8 != 3 || *param_1 == 0x300) {
    return 1;
  }
  iVar5 = *(int *)(iVar6 + 0x18);
  if (iVar5 == 4) {
    if (*(int *)(iVar6 + 0x1c) != 1) {
      return 1;
    }
    pEVar2 = EVP_get_cipherbyname("RC4-HMAC-MD5");
    if (pEVar2 != (EVP_CIPHER *)0x0) {
      *param_2 = pEVar2;
      *param_3 = 0;
      return 1;
    }
    iVar5 = *(int *)(iVar6 + 0x18);
  }
  if (iVar5 == 0x40) {
    iVar5 = *(int *)(iVar6 + 0x1c);
    if (iVar5 == 2) {
      pEVar2 = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA1");
      if (pEVar2 != (EVP_CIPHER *)0x0) goto LAB_0003043c;
      if (*(int *)(iVar6 + 0x18) == 0x80) goto LAB_00030424;
      if (*(int *)(iVar6 + 0x18) != 0x40) {
        return 1;
      }
LAB_000304d6:
      iVar5 = *(int *)(iVar6 + 0x1c);
    }
    if (iVar5 != 0x10) {
      return 1;
    }
    pEVar2 = EVP_get_cipherbyname("AES-128-CBC-HMAC-SHA256");
    if (pEVar2 != (EVP_CIPHER *)0x0) goto LAB_0003043c;
    iVar5 = *(int *)(iVar6 + 0x18);
LAB_000304a2:
    if (iVar5 != 0x80) {
      return 1;
    }
    iVar5 = *(int *)(iVar6 + 0x1c);
  }
  else {
    if (iVar5 != 0x80) {
      return 1;
    }
LAB_00030424:
    iVar5 = *(int *)(iVar6 + 0x1c);
    if (iVar5 == 2) {
      pEVar2 = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA1");
      if (pEVar2 != (EVP_CIPHER *)0x0) goto LAB_0003043c;
      iVar5 = *(int *)(iVar6 + 0x18);
      if (iVar5 == 0x40) goto LAB_000304d6;
      goto LAB_000304a2;
    }
  }
  if ((iVar5 != 0x10) ||
     (pEVar2 = EVP_get_cipherbyname("AES-256-CBC-HMAC-SHA256"), pEVar2 == (EVP_CIPHER *)0x0)) {
    return 1;
  }
LAB_0003043c:
  *param_2 = pEVar2;
  *param_3 = 0;
  return 1;
}
