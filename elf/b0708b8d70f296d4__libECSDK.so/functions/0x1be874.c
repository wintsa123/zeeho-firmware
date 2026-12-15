// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、localtime_r、BIO_snprintf、strlen、CRYPTO_THREADID_hash，使用字符串 "[%02d:%02d:%02d]"，并访问全局量 DAT_00372738，根据条件分支处理。
// 名称：FUN_001be874
// 地址：0x1be874
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001be874(ulong *param_1,ulong *param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  tm *ptVar4;
  size_t sVar5;
  ulong uVar6;
  CRYPTO_THREADID *src;
  char *pcVar7;
  char *__s;
  CRYPTO_THREADID CStack_45c;
  tm tStack_454;
  char acStack_428 [1028];

  memset(&tStack_454,0,0x2c);
  if (*param_1 != *param_2) {
    if (DAT_00372738 << 0x1f < 0) {
      ptVar4 = localtime_r((time_t *)(param_1 + 7),&tStack_454);
      BIO_snprintf(acStack_428,0x400,"[%02d:%02d:%02d] ",ptVar4->tm_hour,ptVar4->tm_min,
                   ptVar4->tm_sec);
      sVar5 = strlen(acStack_428);
      pcVar7 = acStack_428 + sVar5;
      sVar5 = 0x400 - sVar5;
    }
    else {
      sVar5 = 0x400;
      pcVar7 = acStack_428;
    }
    BIO_snprintf(pcVar7,sVar5,"%5lu file=%s, line=%d, ",param_1[6],(char *)param_1[2],param_1[3]);
    sVar5 = strlen(pcVar7);
    pcVar7 = pcVar7 + sVar5;
    sVar5 = 0x400 - ((int)pcVar7 - (int)acStack_428);
    if (DAT_00372738 << 0x1e < 0) {
      uVar6 = CRYPTO_THREADID_hash((CRYPTO_THREADID *)(param_1 + 4));
      BIO_snprintf(pcVar7,sVar5,"thread=%lu, ",uVar6);
      sVar5 = strlen(pcVar7);
      pcVar7 = pcVar7 + sVar5;
      sVar5 = 0x400 - ((int)pcVar7 - (int)acStack_428);
    }
    BIO_snprintf(pcVar7,sVar5,"number=%d, address=%08lX\n",param_1[1],*param_1);
    BIO_puts((BIO *)*param_2,acStack_428);
    uVar6 = param_1[1];
    src = (CRYPTO_THREADID *)param_1[8];
    param_2[1] = param_2[1] + 1;
    param_2[2] = param_2[2] + uVar6;
    if (src != (CRYPTO_THREADID *)0x0) {
      sVar5 = 0;
      CRYPTO_THREADID_cpy(&CStack_45c,src);
      do {
        sVar5 = sVar5 + 1;
        memset(acStack_428,0x3e,sVar5);
        uVar6 = CRYPTO_THREADID_hash(src);
        BIO_snprintf(acStack_428 + sVar5,0x400 - sVar5," thread=%lu, file=%s, line=%d, info=\"",
                     uVar6,src[1].ptr,src[1].val);
        sVar2 = strlen(acStack_428);
        __s = src[2].ptr;
        sVar3 = strlen(__s);
        pcVar7 = acStack_428 + sVar2;
        if ((int)(0x7d - sVar2) < (int)sVar3) {
          memcpy(pcVar7,__s,0x7d - sVar2);
          sVar3 = 899;
          sVar2 = 0x7d;
        }
        else {
          BUF_strlcpy(pcVar7,__s,0x400 - sVar2);
          sVar2 = strlen(acStack_428);
          sVar3 = 0x400 - sVar2;
        }
        BIO_snprintf(acStack_428 + sVar2,sVar3,"\"\n");
        BIO_puts((BIO *)*param_2,acStack_428);
        src = (CRYPTO_THREADID *)src[2].val;
      } while ((src != (CRYPTO_THREADID *)0x0) &&
              (iVar1 = CRYPTO_THREADID_cmp(src,&CStack_45c), iVar1 == 0));
    }
  }
  return;
}
