// 功能：实现 BN_bn2dec：处理相关业务逻辑；调用 BN_num_bits、CRYPTO_malloc、ERR_put_error、CRYPTO_free、BN_dup，使用字符串 "bn_print.c"，并访问全局量 LAB_001c32ea，根据条件分支处理。
// 名称：BN_bn2dec
// 地址：0x1c31b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * BN_bn2dec(BIGNUM *a)

{
  char cVar1;
  int iVar2;
  ulong *ptr;
  char *ptr_00;
  BIGNUM *a_00;
  uint param3;
  int iVar3;
  char *param0;
  ulong *puVar4;
  ulong *puVar5;

  iVar2 = BN_num_bits(a);
  iVar3 = (iVar2 * 3) / 10 + (iVar2 * 3) / 1000;
  iVar2 = (iVar3 + 2) / 9 + 1;
  ptr = CRYPTO_malloc(iVar2 * 4,"bn_print.c",0x78);
  ptr_00 = CRYPTO_malloc(iVar3 + 5,"bn_print.c",0x79);
  if (ptr == (ulong *)0x0 || ptr_00 == (char *)0x0) {
    ERR_put_error(3,0x68,0x41,"bn_print.c",0x7b);
    if (ptr != (ulong *)0x0) {
      CRYPTO_free(ptr);
    }
    if (ptr_00 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  else {
    a_00 = BN_dup(a);
    if (a_00 == (BIGNUM *)0x0) {
      CRYPTO_free(ptr);
    }
    else {
      if (a_00->top == 0) {
        ptr_00[1] = '\0';
        *ptr_00 = '0';
        CRYPTO_free(ptr);
        BN_free(a_00);
        return ptr_00;
      }
      if (a_00->neg == 0) {
        param0 = ptr_00;
      }
      else {
        param0 = ptr_00 + 1;
        *ptr_00 = '-';
        if (a_00->top == 0) {
          param3 = ptr[-1];
          puVar5 = ptr;
LAB_001c32ea:
          puVar5 = puVar5 + -1;
          BIO_snprintf(param0,(iVar3 + 5) - ((int)param0 - (int)ptr_00),"%u",param3);
          cVar1 = *param0;
          while (cVar1 != '\0') {
            param0 = param0 + 1;
            cVar1 = *param0;
          }
          while (ptr != puVar5) {
            puVar5 = puVar5 + -1;
            BIO_snprintf(param0,(iVar3 + 5) - ((int)param0 - (int)ptr_00),"%09u",*puVar5);
            cVar1 = *param0;
            while (cVar1 != '\0') {
              param0 = param0 + 1;
              cVar1 = *param0;
            }
          }
          CRYPTO_free(ptr);
          BN_free(a_00);
          return ptr_00;
        }
      }
      if (0 < iVar2) {
        puVar4 = ptr;
        do {
          param3 = BN_div_word(a_00,1000000000);
          puVar5 = puVar4 + 1;
          *puVar4 = param3;
          if (param3 == 0xffffffff) break;
          if (a_00->top == 0) goto LAB_001c32ea;
          puVar4 = puVar5;
        } while ((int)puVar5 - (int)ptr >> 2 < iVar2);
      }
      CRYPTO_free(ptr);
      BN_free(a_00);
    }
  }
  CRYPTO_free(ptr_00);
  return (char *)0x0;
}
