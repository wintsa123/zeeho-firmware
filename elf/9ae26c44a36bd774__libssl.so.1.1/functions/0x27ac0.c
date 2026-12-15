// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_cipher、memmove、EVP_CIPHER_CTX_block_size、FUN_00053edc、memset，使用字符串 "ssl/record/ssl3_record.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027ac0
// 地址：0x27ac0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00027ac0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  EVP_CIPHER *pEVar1;
  uint uVar2;
  int iVar3;
  EVP_MD *pEVar4;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar5;
  uint uVar6;
  EVP_CIPHER_CTX *ctx;
  uint uVar7;
  size_t __n;

  if (param_4 == 0) {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 0x3c8);
  }
  else {
    ctx = *(EVP_CIPHER_CTX **)(param_1 + 1000);
  }
  if (((ctx == (EVP_CIPHER_CTX *)0x0) ||
      (pEVar1 = EVP_CIPHER_CTX_cipher(ctx), *(int *)(param_1 + 0x474) == 0)) ||
     (pEVar1 == (EVP_CIPHER *)0x0)) {
    memmove(*(void **)(param_2 + 0x14),*(void **)(param_2 + 0x18),*(size_t *)(param_2 + 8));
    uVar2 = 1;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x14);
  }
  else {
    uVar7 = *(uint *)(param_2 + 8);
    uVar2 = EVP_CIPHER_CTX_block_size(ctx);
    if (param_4 == 0 || uVar2 == 1) {
      if ((param_4 == 0) && ((uVar7 == 0 || (FUN_00053edc(uVar7,uVar2), extraout_r1 != 0)))) {
        return 0;
      }
    }
    else {
      FUN_00053edc(uVar7,uVar2);
      __n = uVar2 - extraout_r1_00;
      uVar7 = uVar7 + __n;
      memset((void *)(*(int *)(param_2 + 8) + *(int *)(param_2 + 0x18)),0,__n);
      *(size_t *)(param_2 + 8) = *(int *)(param_2 + 8) + __n;
      *(char *)(*(int *)(param_2 + 0x18) + uVar7 + -1) = (char)__n + -1;
    }
    iVar3 = EVP_Cipher(ctx,*(uchar **)(param_2 + 0x14),*(uchar **)(param_2 + 0x18),uVar7);
    if (iVar3 < 1) {
      uVar2 = 0xffffffff;
    }
    else {
      pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3dc));
      iVar3 = 0;
      if (pEVar4 != (EVP_MD *)0x0) {
        pEVar4 = EVP_MD_CTX_md(*(EVP_MD_CTX **)(param_1 + 0x3dc));
        iVar3 = EVP_MD_size(pEVar4);
        if (iVar3 < 0) {
          FUN_00042048(param_1,0x50,0x260,0x44,"ssl/record/ssl3_record.c",0x391);
          return 0xffffffff;
        }
      }
      if (param_4 == 0 && uVar2 != 1) {
        uVar7 = *(uint *)(param_2 + 8);
        if (uVar7 < iVar3 + 1U) {
          uVar2 = 0;
        }
        else {
          uVar6 = (uint)*(byte *)(*(int *)(param_2 + 0x14) + uVar7 + -1);
          uVar5 = iVar3 + 1U + uVar6;
          uVar6 = uVar6 + 1;
          uVar5 = (int)((uVar7 - uVar5 ^ uVar5 | uVar7 ^ uVar5) ^ uVar7 |
                       (uVar2 - uVar6 ^ uVar6 | uVar6 ^ uVar2) ^ uVar2) >> 0x1f;
          uVar2 = uVar5 | 1;
          *(uint *)(param_2 + 8) = uVar7 - (~uVar5 & uVar6);
        }
        return uVar2;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}
