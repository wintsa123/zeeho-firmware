// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_check_purpose、sk_num、sk_value、OBJ_obj2nid，操作全局量 LAB_001e8846、LAB_001e8822，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e87dc
// 地址：0x1e87dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001e87dc(int param_1,X509 *param_2)

{
  _STACK *p_Var1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  _STACK *p_Var4;
  int *piVar5;
  int iVar6;
  int iVar7;

  piVar5 = *(int **)(param_2->sha1_hash + 0xc);
  if (piVar5 == (int *)0x0) {
LAB_001e8846:
    X509_check_purpose(param_2,-1,0);
    if ((int)(param_2->ex_flags << 0x12) < 0) {
      return 1;
    }
    return 3;
  }
  p_Var1 = (_STACK *)*piVar5;
  p_Var4 = (_STACK *)piVar5[1];
  if (p_Var1 == (_STACK *)0x0) {
    if (p_Var4 == (_STACK *)0x0) goto LAB_001e8846;
    iVar7 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar7 = *(int *)(param_1 + 0x10);
    if (p_Var4 == (_STACK *)0x0) goto LAB_001e8822;
  }
  iVar6 = 0;
  while( true ) {
    iVar2 = sk_num(p_Var4);
    if (iVar2 <= iVar6) break;
    pAVar3 = sk_value((_STACK *)piVar5[1],iVar6);
    iVar2 = OBJ_obj2nid(pAVar3);
    if (iVar2 == iVar7) {
      return 2;
    }
    p_Var4 = (_STACK *)piVar5[1];
    iVar6 = iVar6 + 1;
  }
  p_Var1 = (_STACK *)*piVar5;
  if (p_Var1 == (_STACK *)0x0) {
    return 3;
  }
LAB_001e8822:
  iVar6 = 0;
  while( true ) {
    iVar2 = sk_num(p_Var1);
    if (iVar2 <= iVar6) {
      return 3;
    }
    pAVar3 = sk_value((_STACK *)*piVar5,iVar6);
    iVar2 = OBJ_obj2nid(pAVar3);
    if (iVar2 == iVar7) break;
    p_Var1 = (_STACK *)*piVar5;
    iVar6 = iVar6 + 1;
  }
  return 1;
}
