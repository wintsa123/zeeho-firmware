// 功能：实现 BN_nnmod：处理相关业务逻辑；调用 BN_div，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：BN_nnmod
// 地址：0x1fc2c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nnmod(BIGNUM *r,BIGNUM *m,BIGNUM *d,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = BN_div((BIGNUM *)0x0,r,m,d,ctx);
  iVar2 = 0;
  if (iVar1 != 0) {
    if (r->neg != 0) {
      if (d->neg == 0) {
        UNRECOVERED_JUMPTABLE = BN_add;
      }
      else {
        UNRECOVERED_JUMPTABLE = BN_sub;
      }
                    /* WARNING: Could not recover jumptable at 0x001fc2f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE)(r,r,d);
      return iVar2;
    }
    iVar2 = 1;
  }
  return iVar2;
}
