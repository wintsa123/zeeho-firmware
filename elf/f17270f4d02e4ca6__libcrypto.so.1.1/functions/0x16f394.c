// 功能：实现 X509_check_purpose：检查条件或比较数据并返回判断结果；调用 FUN_0016ee44、X509_PURPOSE_get_by_id、X509_PURPOSE_get0，根据条件分支处理，返回处理结果。
// 名称：X509_check_purpose
// 地址：0x16f394
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_check_purpose(X509 *x,int id,int ca)

{
  int iVar1;
  X509_PURPOSE *pXVar2;

  FUN_0016ee44();
  if (id == -1) {
    iVar1 = 1;
  }
  else {
    iVar1 = X509_PURPOSE_get_by_id(id);
    if (iVar1 != -1) {
      pXVar2 = X509_PURPOSE_get0(iVar1);
                    /* WARNING: Could not recover jumptable at 0x0016f3be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*pXVar2->check_purpose)(pXVar2,x,ca);
      return iVar1;
    }
  }
  return iVar1;
}
