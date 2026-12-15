// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CONF_imodule_get_value、NCONF_get_section、ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value，使用字符串 "crypto/asn1/asn_moid.c"，并访问全局量 LAB_0006f6ca，根据条件分支处理。
// 名称：FUN_0006f5d4
// 地址：0x6f5d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006f5d4(CONF_IMODULE *param_1,CONF *param_2)

{
  char *pcVar1;
  stack_st_CONF_VALUE *psVar2;
  int iVar3;
  undefined4 uVar4;
  size_t __n;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  char *sn;

  pcVar1 = CONF_imodule_get_value(param_1);
  psVar2 = NCONF_get_section(param_2,pcVar1);
  if (psVar2 == (stack_st_CONF_VALUE *)0x0) {
    ERR_put_error(0xd,0xae,0xac,"crypto/asn1/asn_moid.c",0x20);
    uVar4 = 0;
  }
  else {
    iVar7 = 0;
    iVar3 = OPENSSL_sk_num(psVar2);
    if (0 < iVar3) {
      do {
        iVar3 = OPENSSL_sk_value(psVar2,iVar7);
        sn = *(char **)(iVar3 + 4);
        pcVar8 = *(char **)(iVar3 + 8);
        pcVar1 = strrchr(pcVar8,0x2c);
        if (pcVar1 == (char *)0x0) {
          pcVar1 = (char *)0x0;
          pcVar5 = sn;
        }
        else {
          pcVar6 = pcVar1;
          if (pcVar1[1] == '\0') goto LAB_0006f6ca;
          do {
            pcVar6 = pcVar6 + 1;
            iVar3 = FUN_000a5114(*pcVar6,8);
          } while (iVar3 != 0);
          do {
            pcVar5 = pcVar8;
            iVar3 = FUN_000a5114(*pcVar5,8);
            pcVar8 = pcVar5 + 1;
          } while (iVar3 != 0);
          while( true ) {
            pcVar8 = pcVar1 + -1;
            iVar3 = FUN_000a5114(*pcVar8,8);
            if (iVar3 == 0) break;
            pcVar1 = pcVar8;
            if (pcVar5 == pcVar8) goto LAB_0006f6ca;
          }
          __n = (int)pcVar1 - (int)pcVar5;
          pcVar1 = CRYPTO_malloc(__n + 1,"crypto/asn1/asn_moid.c",0x56);
          if (pcVar1 == (char *)0x0) {
            ERR_put_error(0xd,0x7c,0x41,"crypto/asn1/asn_moid.c",0x57);
            goto LAB_0006f6ca;
          }
          memcpy(pcVar1,pcVar5,__n);
          pcVar1[__n] = '\0';
          pcVar5 = pcVar1;
          pcVar8 = pcVar6;
        }
        iVar3 = OBJ_create(pcVar8,sn,pcVar5);
        CRYPTO_free(pcVar1);
        if (iVar3 == 0) {
LAB_0006f6ca:
          ERR_put_error(0xd,0xae,0xab,"crypto/asn1/asn_moid.c",0x26);
          return 0;
        }
        iVar7 = iVar7 + 1;
        iVar3 = OPENSSL_sk_num(psVar2);
      } while (iVar7 < iVar3);
    }
    uVar4 = 1;
  }
  return uVar4;
}
