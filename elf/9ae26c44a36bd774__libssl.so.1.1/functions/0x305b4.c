// 功能：实现 SSL_CTX_set_ciphersuites：设置、写入或发送数据；调用 FUN_00030564、OPENSSL_sk_dup、OPENSSL_sk_num、OPENSSL_sk_value、OPENSSL_sk_delete，操作全局量 LAB_0003496c_1，根据条件分支处理，包含循环遍历。
// 名称：SSL_CTX_set_ciphersuites
// 地址：0x305b4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_CTX_set_ciphersuites(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;

  iVar4 = FUN_00030564(param_1 + 0xc);
  if ((iVar4 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return iVar4;
  }
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  piVar6 = (int *)(param_1 + 8);
  piVar5 = (int *)(param_1 + 4);
  iVar4 = OPENSSL_sk_dup(*piVar5);
  if (iVar4 != 0) {
    while ((iVar1 = OPENSSL_sk_num(iVar4), 0 < iVar1 &&
           (iVar1 = OPENSSL_sk_value(iVar4), *(int *)(iVar1 + 0x20) == 0x304))) {
      OPENSSL_sk_delete(iVar4,0);
    }
    for (iVar1 = 0; iVar3 = OPENSSL_sk_num(uVar7), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      uVar2 = OPENSSL_sk_value(uVar7,iVar1);
      OPENSSL_sk_insert(iVar4,uVar2,iVar1);
    }
    iVar1 = OPENSSL_sk_dup(iVar4);
    if (iVar1 != 0) {
      OPENSSL_sk_free(*piVar6);
      *piVar6 = iVar1;
      OPENSSL_sk_set_cmp_func(iVar1,&LAB_0003496c_1);
      OPENSSL_sk_sort(*piVar6);
      OPENSSL_sk_free(*piVar5);
      *piVar5 = iVar4;
      return 1;
    }
  }
  return 0;
}
