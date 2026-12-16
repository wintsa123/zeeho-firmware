// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、memmove、EVP_CIPHER_CTX_iv_length、EVP_CIPHER_CTX_ctrl、memcpy，使用字符串 "ssl/record/ssl3_record_tls13.c"，并访问全局量 LAB_00029da0，根据条件分支处理。
// 名称：FUN_00029bf0
// 地址：0x29bf0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00029bf0(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  uint uVar1;
  size_t __n;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong *puVar7;
  EVP_CIPHER_CTX *ctx;
  void *__src;
  ulonglong uVar8;
  int local_6c;
  int local_64;
  int local_60;
  int iStack_5c;
  ulonglong uStack_58;
  uchar auStack_50 [16];
  undefined1 auStack_40 [28];

  if (param_3 != 1) {
    FUN_00042048(param_1,0x50,0x261,0x44,"ssl/record/ssl3_record_tls13.c",0x28);
    return 0xffffffff;
  }
  if (param_4 == 0) {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0x3c8);
    __src = (void *)(param_1 + 0x3cc);
    puVar7 = (ulonglong *)(param_1 + 0xf08);
  }
  else {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 1000);
    __src = (void *)(param_1 + 0x3ec);
    puVar7 = (ulonglong *)(param_1 + 0xf10);
  }
  if ((ctx == (EVP_CIPHER_CTX *)0x0) || (param_2[1] == 0x15)) {
    memmove((void *)param_2[5],(void *)param_2[6],param_2[2]);
    param_2[6] = param_2[5];
    return 1;
  }
  uVar1 = EVP_CIPHER_CTX_iv_length(ctx);
  if (*(int *)(param_1 + 0x68) - 3U < 2) {
    iVar5 = *(int *)(param_1 + 0x474);
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0x13c) == 0)) &&
       ((iVar5 = *(int *)(param_1 + 0x478), iVar5 == 0 || (*(int *)(iVar5 + 0x13c) == 0)))) {
      uVar3 = 0x4c;
      goto LAB_00029da0;
    }
    uVar6 = *(uint *)(*(int *)(iVar5 + 0xfc) + 0x18);
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x7c) + 0x210);
    if (iVar5 == 0) {
      uVar3 = 0x58;
      goto LAB_00029da0;
    }
    uVar6 = *(uint *)(iVar5 + 0x18);
  }
  if ((uVar6 & 0x3c000) == 0) {
    if ((uVar6 & 0x83000) == 0) {
      uVar3 = 0x6f;
      goto LAB_00029da0;
    }
    if (param_4 == 0) {
      uVar2 = 0x11;
      local_6c = 0x10;
      goto LAB_00029d5e;
    }
    local_6c = 0x10;
  }
  else {
    if ((uVar6 & 0x30000) == 0) {
      local_6c = 0x10;
      uVar2 = 0x11;
    }
    else {
      local_6c = 8;
      uVar2 = 9;
    }
    if (param_4 == 0) {
LAB_00029d5e:
      if ((uint)param_2[2] < uVar2) {
        return 0;
      }
      param_2[2] = param_2[2] - local_6c;
    }
    else {
      iVar5 = EVP_CIPHER_CTX_ctrl(ctx,0x11,local_6c,(void *)0x0);
      if (iVar5 < 1) {
        uVar3 = 0x66;
        goto LAB_00029da0;
      }
    }
  }
  if (uVar1 < 8) {
    uVar3 = 0x81;
  }
  else {
    __n = uVar1 - 8;
    memcpy(auStack_50,__src,__n);
    cVar4 = *(char *)((int)puVar7 + 7) + '\x01';
    uVar8 = *(ulonglong *)((int)__src + __n);
    *(char *)((int)puVar7 + 7) = cVar4;
    *(ulonglong *)(auStack_50 + __n) = uVar8 ^ *puVar7;
    if (((((cVar4 == '\0') &&
          (cVar4 = *(char *)((int)puVar7 + 6) + '\x01', *(char *)((int)puVar7 + 6) = cVar4,
          cVar4 == '\0')) &&
         (cVar4 = *(char *)((int)puVar7 + 5) + '\x01', *(char *)((int)puVar7 + 5) = cVar4,
         cVar4 == '\0')) &&
        ((cVar4 = *(char *)((int)puVar7 + 4) + '\x01', *(char *)((int)puVar7 + 4) = cVar4,
         cVar4 == '\0' &&
         (cVar4 = *(char *)((int)puVar7 + 3) + '\x01', *(char *)((int)puVar7 + 3) = cVar4,
         cVar4 == '\0')))) &&
       ((cVar4 = *(char *)((int)puVar7 + 2) + '\x01', *(char *)((int)puVar7 + 2) = cVar4,
        cVar4 == '\0' &&
        ((cVar4 = *(char *)((int)puVar7 + 1) + '\x01', *(char *)((int)puVar7 + 1) = cVar4,
         cVar4 == '\0' && (cVar4 = (char)*puVar7 + '\x01', *(char *)puVar7 = cVar4, cVar4 == '\0')))
        ))) {
      return 0xffffffff;
    }
    iVar5 = EVP_CipherInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,auStack_50,param_4);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    if ((param_4 == 0) &&
       (iVar5 = EVP_CIPHER_CTX_ctrl(ctx,0x11,local_6c,(void *)(param_2[2] + param_2[5])), iVar5 < 1)
       ) {
      return 0xffffffff;
    }
    iVar5 = FUN_00023db4(auStack_40,&uStack_58,5,0);
    if ((((iVar5 == 0) || (iVar5 = FUN_00023f2c(auStack_40,param_2[1],1), iVar5 == 0)) ||
        (iVar5 = FUN_00023f2c(auStack_40,*param_2,2), iVar5 == 0)) ||
       (((iVar5 = FUN_00023f2c(auStack_40,param_2[2] + local_6c,2), iVar5 == 0 ||
         (iVar5 = FUN_00023ce8(auStack_40,&local_64), iVar5 == 0)) ||
        ((local_64 != 5 || (iVar5 = FUN_00023c18(auStack_40), iVar5 == 0)))))) {
      FUN_00024108(auStack_40);
      return 0xffffffff;
    }
    if (((uVar6 & 0x3c000) != 0) &&
       (iVar5 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_60,(uchar *)0x0,param_2[2]), iVar5 < 1)) {
      return 0xffffffff;
    }
    iVar5 = EVP_CipherUpdate(ctx,(uchar *)0x0,&local_60,(uchar *)&uStack_58,5);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    iVar5 = EVP_CipherUpdate(ctx,(uchar *)param_2[5],&local_60,(uchar *)param_2[6],param_2[2]);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    iVar5 = EVP_CipherFinal_ex(ctx,(uchar *)(param_2[5] + local_60),&iStack_5c);
    if (iVar5 < 1) {
      return 0xffffffff;
    }
    if (local_60 + iStack_5c != param_2[2]) {
      return 0xffffffff;
    }
    if (param_4 == 0) {
      return 1;
    }
    iVar5 = EVP_CIPHER_CTX_ctrl(ctx,0x10,local_6c,(void *)(param_2[5] + local_60 + iStack_5c));
    if (0 < iVar5) {
      param_2[2] = param_2[2] + local_6c;
      return 1;
    }
    uVar3 = 0xbc;
  }
LAB_00029da0:
  FUN_00042048(param_1,0x50,0x261,0x44,"ssl/record/ssl3_record_tls13.c",uVar3);
  return 0xffffffff;
}
