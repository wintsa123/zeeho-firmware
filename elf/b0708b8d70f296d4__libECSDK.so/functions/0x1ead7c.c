// 功能：实现 X509_check_ip：检查条件或比较数据并返回判断结果；调用 strlen、X509_get_ext_d2i、sk_num、sk_value、memcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：X509_check_ip
// 地址：0x1ead7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 X509_check_ip(X509 *param_1,char *param_2,size_t param_3)

{
  _STACK *a;
  int iVar1;
  int *piVar2;
  size_t *psVar3;
  int iVar4;
  int iVar5;

  if (param_2 == (char *)0x0) {
    return 0xfffffffe;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  iVar4 = 0;
  if (a != (_STACK *)0x0) {
    while( true ) {
      iVar1 = sk_num(a);
      iVar5 = iVar4 + 1;
      if (iVar1 <= iVar4) break;
      piVar2 = sk_value(a,iVar4);
      iVar4 = iVar5;
      if (*piVar2 == 7) {
        psVar3 = (size_t *)piVar2[1];
        if (((((void *)psVar3[2] != (void *)0x0) && (*psVar3 != 0)) && (psVar3[1] == 4)) &&
           ((*psVar3 == param_3 && (iVar1 = memcmp((void *)psVar3[2],param_2,param_3), iVar1 == 0)))
           ) {
          GENERAL_NAMES_free((GENERAL_NAMES *)a);
          return 1;
        }
      }
    }
    GENERAL_NAMES_free((GENERAL_NAMES *)a);
  }
  return 0;
}
