// 功能：实现 X509v3_asid_add_id_or_range：设置、写入或发送数据；调用 ASIdentifierChoice_new、OPENSSL_sk_new、ASIdOrRange_new、ASRange_new、ASN1_INTEGER_free，操作全局量 LAB_0016920a、LAB_001691be，根据条件分支处理，读写参数对象字段。
// 名称：X509v3_asid_add_id_or_range
// 地址：0x1691a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 X509v3_asid_add_id_or_range(int *param_1,int param_2,ASN1_INTEGER *param_3,int param_4)

{
  ASIdOrRange *a;
  ASRange *pAVar1;
  int iVar2;
  ASIdentifierChoice *pAVar3;
  ASN1_NULL *pAVar4;
  int *piVar5;
  undefined4 *puVar6;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0) {
    piVar5 = (int *)*param_1;
    if (piVar5 == (int *)0x0) goto LAB_0016920a;
LAB_001691be:
    if (*piVar5 == 0) {
      return 0;
    }
  }
  else {
    if (param_2 != 1) {
      return 0;
    }
    piVar5 = (int *)param_1[1];
    param_1 = param_1 + 1;
    if (piVar5 != (int *)0x0) goto LAB_001691be;
LAB_0016920a:
    pAVar3 = ASIdentifierChoice_new();
    *param_1 = (int)pAVar3;
    if (pAVar3 == (ASIdentifierChoice *)0x0) {
      return 0;
    }
    pAVar4 = (ASN1_NULL *)OPENSSL_sk_new(&LAB_00168a00_1);
    puVar6 = (undefined4 *)*param_1;
    (pAVar3->u).inherit = pAVar4;
    if (puVar6[1] == 0) {
      return 0;
    }
    *puVar6 = 1;
  }
  a = ASIdOrRange_new();
  if (a == (ASIdOrRange *)0x0) {
    return 0;
  }
  if (param_4 == 0) {
    a->type = 0;
    (a->u).id = param_3;
  }
  else {
    a->type = 1;
    pAVar1 = ASRange_new();
    (a->u).range = pAVar1;
    if (pAVar1 == (ASRange *)0x0) goto LAB_00169234;
    ASN1_INTEGER_free(pAVar1->min);
    pAVar1 = (a->u).range;
    pAVar1->min = param_3;
    ASN1_INTEGER_free((ASN1_STRING *)pAVar1->max);
    ((a->u).id)->type = param_4;
  }
  iVar2 = OPENSSL_sk_push(*(undefined4 *)(*param_1 + 4),a);
  if (iVar2 != 0) {
    return 1;
  }
LAB_00169234:
  ASIdOrRange_free(a);
  return 0;
}
