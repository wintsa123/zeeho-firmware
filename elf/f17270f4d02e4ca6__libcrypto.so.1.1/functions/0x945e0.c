// 功能：实现 BN_bn2hex：处理相关业务逻辑；调用 BN_is_zero、CRYPTO_strdup、CRYPTO_malloc、ERR_put_error，使用字符串 "crypto/bn/bn_print.c"，并访问全局量 LAB_00094654，根据条件分支处理。
// 名称：BN_bn2hex
// 地址：0x945e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * BN_bn2hex(BIGNUM *a)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;

  iVar3 = BN_is_zero();
  if (iVar3 != 0) {
    pcVar4 = CRYPTO_strdup("0","crypto/bn/bn_print.c",0x1b);
    return pcVar4;
  }
  pcVar4 = CRYPTO_malloc(a->top * 8 + 2,"crypto/bn/bn_print.c",0x1c);
  if (pcVar4 == (char *)0x0) {
    ERR_put_error(3,0x69,0x41,"crypto/bn/bn_print.c",0x1e);
  }
  else {
    pcVar6 = pcVar4;
    if (a->neg != 0) {
      pcVar6 = pcVar4 + 1;
      *pcVar4 = '-';
    }
    iVar3 = a->top + -1;
    if (-1 < iVar3) {
      bVar2 = false;
      do {
        uVar5 = a->d[iVar3];
        uVar8 = uVar5 >> 0x18;
        if (bVar2 || uVar8 != 0) {
          cVar1 = "0123456789ABCDEF"[uVar8 & 0xf];
          pcVar7 = pcVar6 + 2;
          *pcVar6 = "0123456789ABCDEF"[(int)uVar8 >> 4];
          pcVar6[1] = cVar1;
          uVar5 = a->d[iVar3];
LAB_00094654:
          cVar1 = "0123456789ABCDEF"[uVar5 >> 0x10 & 0xf];
          pcVar6 = pcVar7 + 2;
          *pcVar7 = "0123456789ABCDEF"[(int)((uVar5 & 0xffffff) >> 0x10) >> 4];
          pcVar7[1] = cVar1;
          uVar5 = a->d[iVar3];
LAB_00094678:
          cVar1 = "0123456789ABCDEF"[uVar5 >> 8 & 0xf];
          pcVar7 = pcVar6 + 2;
          *pcVar6 = "0123456789ABCDEF"[(int)((uVar5 & 0xffff) >> 8) >> 4];
          pcVar6[1] = cVar1;
          uVar5 = a->d[iVar3];
          uVar8 = uVar5 & 0xff;
LAB_00094698:
          bVar2 = true;
          cVar1 = "0123456789ABCDEF"[uVar5 & 0xf];
          pcVar6 = pcVar7 + 2;
          *pcVar7 = "0123456789ABCDEF"[(int)uVar8 >> 4];
          pcVar7[1] = cVar1;
        }
        else {
          if ((uVar5 & 0xff0000) != 0) {
            pcVar7 = pcVar6;
            goto LAB_00094654;
          }
          if ((uVar5 & 0xff00) != 0) goto LAB_00094678;
          uVar8 = uVar5 & 0xff;
          bVar2 = false;
          if (uVar8 != 0) {
            pcVar7 = pcVar6;
            goto LAB_00094698;
          }
        }
        bVar9 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar9);
    }
    *pcVar6 = '\0';
  }
  return pcVar4;
}
