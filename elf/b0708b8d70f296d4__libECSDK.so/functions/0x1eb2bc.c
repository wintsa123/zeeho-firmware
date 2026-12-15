// 功能：实现 GENERAL_NAME_cmp：处理相关业务逻辑；调用 OBJ_cmp、ASN1_STRING_cmp、X509_NAME_cmp、ASN1_OCTET_STRING_cmp，操作全局量 LAB_000e8bb8，按多分支选择处理路径，返回处理结果。
// 名称：GENERAL_NAME_cmp
// 地址：0x1eb2bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int GENERAL_NAME_cmp(GENERAL_NAME *a,GENERAL_NAME *b)

{
  ASN1_OBJECT *a_00;
  OTHERNAME *pOVar1;
  int iVar2;
  EDIPARTYNAME *pEVar3;
  ASN1_OBJECT *b_00;
  OTHERNAME *pOVar4;
  EDIPARTYNAME *pEVar5;
  ASN1_STRING *pAVar6;

  if ((b == (GENERAL_NAME *)0x0 || a == (GENERAL_NAME *)0x0) || (a->type != b->type)) {
switchD_001eb2d0_default:
    return -1;
  }
  switch(a->type) {
  case 0:
    pOVar4 = (b->d).otherName;
    pOVar1 = (a->d).otherName;
    if (pOVar4 == (OTHERNAME *)0x0 || pOVar1 == (OTHERNAME *)0x0) {
      return -1;
    }
    iVar2 = OBJ_cmp(pOVar1->type_id,pOVar4->type_id);
    if (iVar2 != 0) {
      return iVar2;
    }
    pEVar5 = (EDIPARTYNAME *)pOVar4->value;
    pEVar3 = (EDIPARTYNAME *)pOVar1->value;
    break;
  case 1:
  case 2:
  case 6:
    iVar2 = ASN1_STRING_cmp((ASN1_STRING *)(a->d).otherName,(ASN1_STRING *)(b->d).otherName);
    return iVar2;
  case 3:
  case 5:
    pEVar5 = (b->d).ediPartyName;
    pEVar3 = (a->d).ediPartyName;
    break;
  case 4:
    iVar2 = X509_NAME_cmp((a->d).directoryName,(b->d).directoryName);
    return iVar2;
  case 7:
    iVar2 = ASN1_OCTET_STRING_cmp((ASN1_STRING *)(a->d).otherName,(ASN1_STRING *)(b->d).otherName);
    return iVar2;
  case 8:
    b_00 = (b->d).registeredID;
    a_00 = (a->d).registeredID;
    goto LAB_000e8bb8;
  default:
    goto switchD_001eb2d0_default;
  }
  if (pEVar3 == (EDIPARTYNAME *)0x0 || pEVar5 == (EDIPARTYNAME *)0x0) {
    return -1;
  }
  pAVar6 = pEVar3->nameAssigner;
  if (pAVar6 == pEVar5->nameAssigner) {
    if (pAVar6 != (ASN1_STRING *)0x5) {
      if (pAVar6 != (ASN1_STRING *)0x6) {
        if (pAVar6 == (ASN1_STRING *)0x1) {
          return (int)((_union_263 *)&pEVar3->partyName)->ptr -
                 ((_union_263 *)&pEVar5->partyName)->boolean;
        }
        iVar2 = ASN1_STRING_cmp(((_union_263 *)&pEVar3->partyName)->asn1_string,
                                ((_union_263 *)&pEVar5->partyName)->asn1_string);
        return iVar2;
      }
      b_00 = ((_union_263 *)&pEVar5->partyName)->object;
      a_00 = ((_union_263 *)&pEVar3->partyName)->object;
LAB_000e8bb8:
      iVar2 = OBJ_cmp(a_00,b_00);
      return iVar2;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
