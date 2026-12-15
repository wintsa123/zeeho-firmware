// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get_subject_name、X509_NAME_cmp、X509_get_ext_d2i、GENERAL_NAMES_free、OPENSSL_sk_num，操作全局量 LAB_00154034，根据条件分支处理，包含循环遍历。
// 名称：FUN_00153fe4
// 地址：0x153fe4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00153fe4(GENERAL_NAME *param_1,X509 *param_2)

{
  GENERAL_NAMES *a;
  int iVar1;
  GENERAL_NAME *a_00;
  X509_NAME *b;
  int iVar2;
  X509_NAME *a_01;
  undefined4 uVar3;
  int local_1c;

  local_1c = -1;
  if (param_1->type == 4) {
    a_01 = (param_1->d).directoryName;
    b = X509_get_subject_name(param_2);
    iVar2 = X509_NAME_cmp(a_01,b);
    if (iVar2 == 0) {
      return 1;
    }
  }
  a = X509_get_ext_d2i(param_2,0x55,(int *)0x0,&local_1c);
  do {
    if (a == (GENERAL_NAMES *)0x0) {
      a = (GENERAL_NAMES *)0x0;
      uVar3 = 0;
LAB_00154034:
      GENERAL_NAMES_free(a);
      return uVar3;
    }
    iVar2 = 0;
    while( true ) {
      iVar1 = OPENSSL_sk_num(a);
      if (iVar1 <= iVar2) break;
      a_00 = (GENERAL_NAME *)OPENSSL_sk_value(a,iVar2);
      iVar1 = GENERAL_NAME_cmp(a_00,param_1);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) {
        uVar3 = 1;
        goto LAB_00154034;
      }
    }
    GENERAL_NAMES_free(a);
    a = X509_get_ext_d2i(param_2,0x55,(int *)0x0,&local_1c);
  } while( true );
}
