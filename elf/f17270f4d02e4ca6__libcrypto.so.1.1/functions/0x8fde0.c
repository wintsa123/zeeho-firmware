// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BN_is_zero、BN_is_negative、ERR_put_error、BN_num_bits、CRYPTO_malloc，使用字符串 "crypto/bn/bn_intern.c"，并访问全局量 LAB_0008ff50，根据条件分支处理。
// 名称：FUN_0008fde0
// 地址：0x8fde0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008fde0(BIGNUM *param_1,uint param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 *ptr;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;

  iVar2 = BN_is_zero();
  if (iVar2 == 0) {
    if (param_2 - 1 < 7) {
      iVar2 = BN_is_negative(param_1);
      if (iVar2 == 0) {
        cVar7 = '\x01';
      }
      else {
        cVar7 = -1;
      }
      if ((param_1->d == (ulong *)0x0) || (param_1->top == 0)) {
        ptr = (undefined1 *)0x0;
        ERR_put_error(3,0x8e,0x44,"crypto/bn/bn_intern.c",0x37);
        goto LAB_0008ff50;
      }
      uVar3 = BN_num_bits(param_1);
      ptr = CRYPTO_malloc(uVar3 + 1,"crypto/bn/bn_intern.c",0x3c);
      if (ptr == (undefined1 *)0x0) {
        iVar2 = 0x42;
        goto LAB_0008ff98;
      }
      iVar2 = 1;
      uVar10 = 1 << (param_2 & 0xff);
      pcVar12 = ptr + -1;
      uVar11 = uVar10 * 2;
      uVar8 = *param_1->d & uVar11 - 1;
      do {
        if (uVar8 == 0) {
          if (uVar3 <= param_2 + iVar2) {
            if (iVar2 - 1U <= uVar3 + 1) {
              *param_3 = iVar2 - 1U;
              return ptr;
            }
            iVar2 = 0x82;
            goto LAB_0008ff02;
          }
          cVar1 = '\0';
          iVar9 = 0;
        }
        else {
          if ((uVar8 & 1) != 0) {
            if ((uVar8 & uVar10) == 0) {
              uVar6 = uVar8;
LAB_0008fef2:
              if ((int)-uVar10 < (int)uVar6) goto LAB_0008feba;
            }
            else {
              if (param_2 + iVar2 < uVar3) {
                uVar6 = uVar8 + uVar10 * -2;
                goto LAB_0008fef2;
              }
              uVar6 = (int)(uVar11 - 1) >> 1 & uVar8;
LAB_0008feba:
              if (((int)uVar6 < (int)uVar10) && ((int)(uVar6 << 0x1f) < 0)) {
                uVar8 = uVar8 - uVar6;
                if (uVar10 == uVar8 || (uVar11 == uVar8 || uVar8 == 0)) {
                  iVar9 = (int)uVar8 >> 1;
                  cVar1 = (char)uVar6 * cVar7;
                  goto LAB_0008fe80;
                }
                iVar2 = 0x71;
                goto LAB_0008ff02;
              }
            }
            iVar2 = 0x65;
            goto LAB_0008ff02;
          }
          iVar9 = (int)uVar8 >> 1;
          cVar1 = '\0';
        }
LAB_0008fe80:
        pcVar12 = pcVar12 + 1;
        *pcVar12 = cVar1;
        iVar4 = BN_is_bit_set(param_1,param_2 + iVar2);
        iVar2 = iVar2 + 1;
        uVar8 = iVar9 + (iVar4 << (param_2 & 0xff));
      } while ((int)uVar8 <= (int)uVar11);
      iVar2 = 0x7c;
    }
    else {
      iVar2 = 0x2b;
      ptr = (undefined1 *)0x0;
    }
LAB_0008ff02:
    ERR_put_error(3,0x8e,0x44,"crypto/bn/bn_intern.c",iVar2);
  }
  else {
    puVar5 = CRYPTO_malloc(1,"crypto/bn/bn_intern.c",0x1f);
    iVar2 = 0x21;
    ptr = (undefined1 *)0x0;
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
      *param_3 = 1;
      return puVar5;
    }
LAB_0008ff98:
    ERR_put_error(3,0x8e,0x41,"crypto/bn/bn_intern.c",iVar2);
  }
LAB_0008ff50:
  CRYPTO_free(ptr);
  return (undefined1 *)0x0;
}
