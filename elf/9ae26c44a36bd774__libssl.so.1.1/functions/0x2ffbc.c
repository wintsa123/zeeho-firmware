// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b818、OBJ_nid2sn、EVP_get_cipherbyname、EVP_get_digestbyname、EVP_MD_size，使用字符串 "gost-mac"，并访问全局量 DAT_00057020，根据条件分支处理。
// 名称：FUN_0002ffbc
// 地址：0x2ffbc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ffbc(void)

{
  char *pcVar1;
  EVP_CIPHER *pEVar2;
  EVP_MD *md;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  ENGINE *local_20;
  int local_1c;

  puVar7 = &DAT_00057020;
  puVar9 = &DAT_000753c8;
  DAT_000753c4 = 0;
  FUN_0002b818();
LAB_0002ffee:
  do {
    if (puVar7[1] == 0) {
      *puVar9 = 0;
    }
    else {
      pcVar1 = OBJ_nid2sn(puVar7[1]);
      pEVar2 = EVP_get_cipherbyname(pcVar1);
      *puVar9 = pEVar2;
      if (pEVar2 == (EVP_CIPHER *)0x0) {
        uVar6 = *puVar7;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 1;
        DAT_000753c4 = uVar6 | DAT_000753c4;
        if (puVar7 == &DAT_000570d0) break;
        goto LAB_0002ffee;
      }
    }
    puVar7 = puVar7 + 2;
    puVar9 = puVar9 + 1;
  } while (puVar7 != &DAT_000570d0);
  puVar8 = &UNK_000570d8;
  puVar9 = (undefined4 *)0x75424;
  piVar10 = &DAT_00075458;
  DAT_00075420 = 0;
  do {
    while( true ) {
      pcVar1 = OBJ_nid2sn(*(int *)(puVar8 + -4));
      md = EVP_get_digestbyname(pcVar1);
      puVar9 = puVar9 + 1;
      *puVar9 = md;
      if (md != (EVP_MD *)0x0) break;
      puVar7 = (uint *)(puVar8 + -8);
      puVar8 = puVar8 + 8;
      piVar10 = piVar10 + 1;
      DAT_00075420 = *puVar7 | DAT_00075420;
      if (puVar8 == &UNK_00057138) goto LAB_0003007e;
    }
    iVar4 = EVP_MD_size(md);
    if (iVar4 < 0) goto LAB_00030218;
    puVar8 = puVar8 + 8;
    *piVar10 = iVar4;
    piVar10 = piVar10 + 1;
  } while (puVar8 != &UNK_00057138);
LAB_0003007e:
  if ((DAT_00075428 == 0) || (DAT_0007542c == 0)) {
LAB_00030218:
    uVar5 = 0;
  }
  else {
    DAT_00075488 = 0;
    DAT_0007548c = 0;
    local_20 = (ENGINE *)0x0;
    local_1c = 0;
    pEVar3 = EVP_PKEY_asn1_find_str(&local_20,"gost-mac",-1);
    if ((pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (iVar4 = EVP_PKEY_asn1_get0_info
                          (&local_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar3),
       iVar4 < 1)) {
      local_1c = 0;
    }
    ENGINE_finish(local_20);
    DAT_000752cc = local_1c;
    if (local_1c == 0) {
      DAT_00075420 = DAT_00075420 | 8;
    }
    else {
      DAT_00075464 = 0x20;
    }
    local_20 = (ENGINE *)0x0;
    local_1c = 0;
    pEVar3 = EVP_PKEY_asn1_find_str(&local_20,"gost-mac-12",-1);
    if ((pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (iVar4 = EVP_PKEY_asn1_get0_info
                          (&local_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar3),
       iVar4 < 1)) {
      local_1c = 0;
    }
    ENGINE_finish(local_20);
    DAT_000752dc = local_1c;
    if (local_1c == 0) {
      DAT_00075420 = DAT_00075420 | 0x100;
    }
    else {
      DAT_00075474 = 0x20;
    }
    local_20 = (ENGINE *)0x0;
    local_1c = 0;
    pEVar3 = EVP_PKEY_asn1_find_str(&local_20,"gost2001",-1);
    if ((pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (iVar4 = EVP_PKEY_asn1_get0_info
                          (&local_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar3),
       iVar4 < 1)) {
      local_1c = 0;
    }
    ENGINE_finish(local_20);
    if (local_1c == 0) {
      DAT_0007548c = DAT_0007548c | 0xa0;
    }
    local_20 = (ENGINE *)0x0;
    local_1c = 0;
    pEVar3 = EVP_PKEY_asn1_find_str(&local_20,"gost2012_256",-1);
    if ((pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (iVar4 = EVP_PKEY_asn1_get0_info
                          (&local_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar3),
       iVar4 < 1)) {
      local_1c = 0;
    }
    ENGINE_finish(local_20);
    if (local_1c == 0) {
      DAT_0007548c = DAT_0007548c | 0x80;
    }
    local_20 = (ENGINE *)0x0;
    local_1c = 0;
    pEVar3 = EVP_PKEY_asn1_find_str(&local_20,"gost2012_512",-1);
    if ((pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0) &&
       (iVar4 = EVP_PKEY_asn1_get0_info
                          (&local_1c,(int *)0x0,(int *)0x0,(char **)0x0,(char **)0x0,pEVar3),
       iVar4 < 1)) {
      local_1c = 0;
    }
    ENGINE_finish(local_20);
    if (local_1c == 0) {
      DAT_0007548c = DAT_0007548c | 0x80;
    }
    if ((DAT_0007548c & 0xa0) == 0xa0) {
      DAT_00075488 = DAT_00075488 | 0x10;
      return 1;
    }
    uVar5 = 1;
  }
  return uVar5;
}
