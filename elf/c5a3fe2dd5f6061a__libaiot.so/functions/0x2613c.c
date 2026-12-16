// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 mbedtls_md_init、mbedtls_md_info_from_type、mbedtls_md_get_size、strlen、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002613c
// 地址：0x2613c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_0002613c(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                void *param_5,size_t param_6,int param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int extraout_r1;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_f4 [12];
  undefined1 auStack_e8 [64];
  undefined1 auStack_a8 [132];

  mbedtls_md_init(auStack_f4);
  iVar1 = mbedtls_md_info_from_type(param_1);
  if (iVar1 == 0) {
    iVar1 = -0x6c00;
  }
  else {
    iVar2 = mbedtls_md_get_size();
    __n = strlen(param_4);
    if (__n + iVar2 + param_6 < 0x81) {
      puVar5 = auStack_a8 + iVar2;
      memcpy(puVar5,param_4,__n);
      memcpy(auStack_a8 + __n + iVar2,param_5,param_6);
      iVar1 = mbedtls_md_setup(auStack_f4,iVar1,1);
      if (iVar1 == 0) {
        mbedtls_md_hmac_starts(auStack_f4,param_2,param_3);
        mbedtls_md_hmac_update(auStack_f4,puVar5,__n + param_6);
        mbedtls_md_hmac_finish(auStack_f4,auStack_a8);
        uVar6 = 0;
        while (uVar6 < param_8) {
          mbedtls_md_hmac_reset(auStack_f4);
          mbedtls_md_hmac_update(auStack_f4,auStack_a8,__n + param_6 + iVar2);
          mbedtls_md_hmac_finish(auStack_f4,auStack_e8);
          mbedtls_md_hmac_reset(auStack_f4);
          mbedtls_md_hmac_update(auStack_f4,auStack_a8,iVar2);
          mbedtls_md_hmac_finish(auStack_f4,auStack_a8);
          iVar3 = iVar2;
          if (param_8 < iVar2 + uVar6) {
            FUN_00038594(param_8);
            iVar3 = extraout_r1;
          }
          puVar7 = (undefined1 *)(uVar6 + param_7);
          puVar4 = puVar7 + iVar3;
          puVar5 = auStack_e8;
          for (; puVar7 != puVar4; puVar7 = puVar7 + 1) {
            *puVar7 = *puVar5;
            puVar5 = puVar5 + 1;
          }
          uVar6 = iVar2 + uVar6;
        }
        mbedtls_md_free(auStack_f4);
        mbedtls_platform_zeroize(auStack_a8,0x80);
        mbedtls_platform_zeroize(auStack_e8,0x40);
      }
    }
    else {
      iVar1 = -0x7100;
    }
  }
  return iVar1;
}
