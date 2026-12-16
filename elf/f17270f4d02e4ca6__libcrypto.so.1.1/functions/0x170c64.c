// 功能：实现 X509_get1_ocsp：查询、读取或获取所需数据；调用 X509_get_ext_d2i、OPENSSL_sk_num、OPENSSL_sk_value、OBJ_obj2nid、FUN_00170be8，操作全局量 LAB_00170cb4，根据条件分支处理，包含循环遍历。
// 名称：X509_get1_ocsp
// 地址：0x170c64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_OPENSSL_STRING * X509_get1_ocsp(X509 *x)

{
  AUTHORITY_INFO_ACCESS *a;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  stack_st_OPENSSL_STRING *psVar5;
  stack_st_OPENSSL_STRING *local_1c [2];

  local_1c[0] = (stack_st_OPENSSL_STRING *)0x0;
  a = X509_get_ext_d2i(x,0xb1,(int *)0x0,(int *)0x0);
  psVar5 = (stack_st_OPENSSL_STRING *)0x0;
  if (a != (AUTHORITY_INFO_ACCESS *)0x0) {
    iVar3 = 0;
    do {
      do {
        iVar1 = OPENSSL_sk_num(a);
        iVar4 = iVar3 + 1;
        if (iVar1 <= iVar3) goto LAB_00170cb4;
        puVar2 = (undefined4 *)OPENSSL_sk_value(a,iVar3);
        iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar2);
        iVar3 = iVar4;
      } while (iVar1 != 0xb2);
    } while ((*(int *)puVar2[1] != 6) ||
            (iVar1 = FUN_00170be8(local_1c,((int *)puVar2[1])[1]), iVar1 != 0));
LAB_00170cb4:
    AUTHORITY_INFO_ACCESS_free(a);
    psVar5 = local_1c[0];
  }
  return psVar5;
}
