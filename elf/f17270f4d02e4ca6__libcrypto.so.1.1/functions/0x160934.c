// 功能：实现 X509_VERIFY_PARAM_add0_table：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_new、OPENSSL_sk_push、OPENSSL_sk_find、OPENSSL_sk_delete、X509_VERIFY_PARAM_free，操作全局量 DAT_001df5a4、DAT_00160219，根据条件分支处理，返回处理结果。
// 名称：X509_VERIFY_PARAM_add0_table
// 地址：0x160934
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_VERIFY_PARAM_add0_table(X509_VERIFY_PARAM *param)

{
  int iVar1;
  uint uVar2;
  X509_VERIFY_PARAM *param_00;

  if (DAT_001df5a4 == 0) {
    DAT_001df5a4 = OPENSSL_sk_new(&DAT_00160219);
    uVar2 = 0;
    if (DAT_001df5a4 != 0) {
      iVar1 = OPENSSL_sk_push(DAT_001df5a4,param);
      uVar2 = (uint)(iVar1 != 0);
    }
  }
  else {
    iVar1 = OPENSSL_sk_find(DAT_001df5a4,param);
    if (iVar1 < 0) {
      iVar1 = OPENSSL_sk_push(DAT_001df5a4,param);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 1;
      }
    }
    else {
      param_00 = (X509_VERIFY_PARAM *)OPENSSL_sk_delete(DAT_001df5a4);
      X509_VERIFY_PARAM_free(param_00);
      iVar1 = OPENSSL_sk_push(DAT_001df5a4,param);
      uVar2 = (uint)(iVar1 != 0);
    }
  }
  return uVar2;
}
