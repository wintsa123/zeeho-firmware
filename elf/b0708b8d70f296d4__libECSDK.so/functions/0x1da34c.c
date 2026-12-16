// 功能：实现 ASN1_item_ex_i2d：处理相关业务逻辑；调用 FUN_001da280、FUN_001da688、asn1_get_choice_selector、asn1_get_field_ptr、asn1_enc_restore，操作全局量 LAB_001da542、LAB_001da3c2，按多分支选择处理路径，包含循环遍历。
// 名称：ASN1_item_ex_i2d
// 地址：0x1da34c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_ex_i2d(ASN1_VALUE **pval,uchar **out,ASN1_ITEM *it,int tag,int aclass)

{
  char cVar1;
  int iVar2;
  ASN1_VALUE **ppAVar3;
  ASN1_TEMPLATE *pAVar4;
  void *pvVar5;
  int iVar6;
  byte *pbVar7;
  ASN1_TEMPLATE *pAVar8;
  int iVar9;
  code *pcVar10;
  int local_34;
  int local_2c [2];

  cVar1 = it->itype;
  pvVar5 = it->funcs;
  if (cVar1 == '\0') {
switchD_001da38c_caseD_0:
    if (it->templates == (ASN1_TEMPLATE *)0x0) {
      iVar2 = FUN_001da280(pval,out,it,tag,aclass);
      return iVar2;
    }
    iVar2 = FUN_001da688(pval,out);
    return iVar2;
  }
  if (*pval == (ASN1_VALUE *)0x0) {
    return 0;
  }
  if ((pvVar5 == (void *)0x0) || (pcVar10 = *(code **)((int)pvVar5 + 0x10), pcVar10 == (code *)0x0))
  {
    switch(cVar1) {
    case '\0':
      goto switchD_001da38c_caseD_0;
    case '\x01':
      pcVar10 = (code *)0x0;
      break;
    case '\x02':
      iVar2 = asn1_get_choice_selector(pval,it);
      if (iVar2 < 0) {
        return 0;
      }
      if (it->tcount <= iVar2) {
        return 0;
      }
      goto LAB_001da542;
    case '\x03':
      goto switchD_001da38c_caseD_3;
    case '\x04':
      goto switchD_001da38c_caseD_4;
    case '\x05':
      goto switchD_001da38c_caseD_5;
    case '\x06':
      pcVar10 = (code *)0x0;
      goto switchD_001da3da_caseD_6;
    default:
      return 0;
    }
switchD_001da3da_caseD_1:
    local_34 = 1;
  }
  else {
    switch(cVar1) {
    case '\x01':
      goto switchD_001da3da_caseD_1;
    case '\x02':
      iVar2 = (*pcVar10)(6,pval,it,0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = asn1_get_choice_selector(pval,it);
      if ((iVar2 < 0) || (it->tcount <= iVar2)) {
        (*pcVar10)(7,pval,it,0);
        return 0;
      }
LAB_001da542:
      pAVar8 = it->templates;
      ppAVar3 = asn1_get_field_ptr(pval,pAVar8 + iVar2);
      iVar2 = FUN_001da688(ppAVar3,out,pAVar8 + iVar2,0xffffffff,aclass);
      return iVar2;
    case '\x03':
switchD_001da38c_caseD_3:
      if (out == (uchar **)0x0) {
        iVar2 = (**(code **)((int)pvVar5 + 0xc))(*pval,0);
        return iVar2;
      }
      pbVar7 = *out;
      iVar2 = (**(code **)((int)pvVar5 + 0xc))();
      if (tag == -1) {
        return iVar2;
      }
      *pbVar7 = *pbVar7 & 0x20 | (byte)aclass | (byte)tag;
      return iVar2;
    case '\x04':
switchD_001da38c_caseD_4:
      iVar2 = (**(code **)((int)pvVar5 + 0x14))(pval,out,it,tag,aclass);
      return iVar2;
    case '\x05':
switchD_001da38c_caseD_5:
      iVar2 = FUN_001da280(pval,out,it,0xffffffff,aclass);
      return iVar2;
    case '\x06':
switchD_001da3da_caseD_6:
      if ((aclass & 0x800U) == 0) {
        local_34 = 1;
      }
      else {
        local_34 = 2;
      }
      break;
    default:
      goto LAB_001da3c2;
    }
  }
  iVar2 = asn1_enc_restore(local_2c,out,pval,it);
  if (-1 < iVar2) {
    if (iVar2 != 0) {
      return local_2c[0];
    }
    if (tag == -1) {
      tag = 0x10;
      aclass = aclass & 0xffffff3f;
    }
    local_2c[0] = iVar2;
    if ((pcVar10 == (code *)0x0) || (iVar2 = (*pcVar10)(6,pval,it,0), iVar2 != 0)) {
      pAVar8 = it->templates;
      if (0 < it->tcount) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          pAVar4 = asn1_do_adb(pval,pAVar8,1);
          pAVar8 = pAVar8 + 1;
          if (pAVar4 == (ASN1_TEMPLATE *)0x0) {
            return 0;
          }
          ppAVar3 = asn1_get_field_ptr(pval,pAVar4);
          iVar9 = FUN_001da688(ppAVar3,0,pAVar4,0xffffffff,aclass);
          if (iVar9 == -1) {
            return -1;
          }
          iVar6 = 0x7fffffff - local_2c[0];
          local_2c[0] = local_2c[0] + iVar9;
          if (iVar6 < iVar9) {
            return -1;
          }
        } while (iVar2 < it->tcount);
      }
      iVar2 = ASN1_object_size(local_34,local_2c[0],tag);
      if (iVar2 == -1 || out == (uchar **)0x0) {
        return iVar2;
      }
      ASN1_put_object(out,local_34,local_2c[0],tag,aclass);
      pAVar8 = it->templates;
      if (0 < it->tcount) {
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          pAVar4 = asn1_do_adb(pval,pAVar8,1);
          pAVar8 = pAVar8 + 1;
          if (pAVar4 == (ASN1_TEMPLATE *)0x0) {
            return 0;
          }
          ppAVar3 = asn1_get_field_ptr(pval,pAVar4);
          FUN_001da688(ppAVar3,out,pAVar4,0xffffffff,aclass);
        } while (iVar9 < it->tcount);
      }
      if (local_34 == 2) {
        ASN1_put_eoc(out);
      }
      if (pcVar10 == (code *)0x0) {
        return iVar2;
      }
      iVar9 = (*pcVar10)(7,pval,it,0);
      if (iVar9 != 0) {
        return iVar2;
      }
    }
  }
LAB_001da3c2:
  return 0;
}
