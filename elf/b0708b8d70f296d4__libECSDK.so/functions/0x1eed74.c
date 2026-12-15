// 功能：实现 X509_check_purpose：检查条件或比较数据并返回判断结果；调用 CRYPTO_lock、FUN_001ee8f4、X509_PURPOSE_get_by_id、X509_PURPOSE_get0，使用字符串 "v3_purp.c"，根据条件分支处理，返回处理结果。
// 名称：X509_check_purpose
// 地址：0x1eed74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_check_purpose(X509 *x,int id,int ca)

{
  int iVar1;
  X509_PURPOSE *pXVar2;

  CRYPTO_lock(9,3,"v3_purp.c",0x191);
  if ((int)(x->ex_flags << 0x17) < 0) {
    CRYPTO_lock(10,3,"v3_purp.c",0x193);
  }
  else {
    FUN_001ee8f4(x);
  }
  if (id == -1) {
    iVar1 = 1;
  }
  else {
    iVar1 = X509_PURPOSE_get_by_id(id);
    if (iVar1 != -1) {
      pXVar2 = X509_PURPOSE_get0(iVar1);
                    /* WARNING: Could not recover jumptable at 0x001eedba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pXVar2->check_purpose)(pXVar2,x,ca);
      return iVar1;
    }
  }
  return iVar1;
}
