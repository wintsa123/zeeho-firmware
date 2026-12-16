// 功能：实现 BN_mod_lshift_quick：处理相关业务逻辑；调用 BN_copy、BN_num_bits、ERR_put_error、BN_lshift、BN_lshift1，使用字符串 "bn_mod.c"，并访问全局量 LAB_001fcafc，根据条件分支处理。
// 名称：BN_mod_lshift_quick
// 地址：0x1fcae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_mod_lshift_quick(BIGNUM *r,BIGNUM *a,int n,BIGNUM *m)

{
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;

  if (r == a) goto LAB_001fcafc;
  pBVar1 = BN_copy(r,a);
  do {
    if (pBVar1 == (BIGNUM *)0x0) {
      return 0;
    }
LAB_001fcafc:
    do {
      if (n < 1) {
        return 1;
      }
      iVar2 = BN_num_bits(m);
      iVar3 = BN_num_bits(r);
      iVar2 = iVar2 - iVar3;
      if (iVar2 < 0) {
        ERR_put_error(3,0x77,0x6e,"bn_mod.c",0x199);
        return 0;
      }
      if (n < iVar2) {
        iVar2 = n;
LAB_001fcb46:
        iVar3 = BN_lshift(r,r,iVar2);
        if (iVar3 == 0) {
          return 0;
        }
        n = n - iVar2;
      }
      else {
        if (iVar2 != 0) goto LAB_001fcb46;
        iVar2 = BN_lshift1(r,r);
        if (iVar2 == 0) {
          return 0;
        }
        n = n + -1;
      }
      iVar2 = BN_cmp(r,m);
    } while (iVar2 < 0);
    pBVar1 = (BIGNUM *)BN_sub(r,r,m);
  } while( true );
}
