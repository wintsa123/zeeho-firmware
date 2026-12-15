// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DH_new、BN_new、BN_get_rfc3526_prime_1536、BN_set_word、DH_set0_pqg，操作全局量 LAB_000b1082，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000b1000
// 地址：0xb1000
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

DH * FUN_000b1000(int param_1,int param_2)

{
  DH *dh;
  BIGNUM *a;
  BIGNUM *a_00;
  int iVar1;
  BIGNUM *a_01;
  BIGNUM *a_02;

  dh = DH_new();
  if (dh == (DH *)0x0) {
    return (DH *)0x0;
  }
  a = BN_new();
  a_00 = (BIGNUM *)BN_get_rfc3526_prime_1536(0);
  if (a == (BIGNUM *)0x0) {
    a_02 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
    goto LAB_000b1082;
  }
  iVar1 = BN_set_word(a,2);
  if (iVar1 == 1) {
    if (a_00 == (BIGNUM *)0x0) {
      a_02 = (BIGNUM *)0x0;
      a_01 = (BIGNUM *)0x0;
      goto LAB_000b1082;
    }
    iVar1 = DH_set0_pqg(dh,a_00,0,a);
    if (iVar1 == 1) {
      a_01 = BN_bin2bn(*(uchar **)(param_1 + 8),*(int *)(param_1 + 4),(BIGNUM *)0x0);
      a_02 = BN_bin2bn(*(uchar **)(param_2 + 8),*(int *)(param_2 + 4),(BIGNUM *)0x0);
      if (a_01 == (BIGNUM *)0x0) {
        a = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
      }
      else {
        if (a_02 != (BIGNUM *)0x0) {
          iVar1 = DH_set0_key(dh,a_02,a_01);
          if (iVar1 != 1) {
            a = (BIGNUM *)0x0;
            a_00 = (BIGNUM *)0x0;
            goto LAB_000b1082;
          }
          iVar1 = DH_generate_key(dh);
          if (iVar1 == 1) {
            return dh;
          }
          a_02 = (BIGNUM *)0x0;
          a_01 = (BIGNUM *)0x0;
        }
        a = a_02;
        a_00 = a_02;
      }
      goto LAB_000b1082;
    }
  }
  a_02 = (BIGNUM *)0x0;
  a_01 = (BIGNUM *)0x0;
LAB_000b1082:
  BN_free(a_00);
  BN_free(a);
  BN_free(a_02);
  BN_clear_free(a_01);
  DH_free(dh);
  return (DH *)0x0;
}
