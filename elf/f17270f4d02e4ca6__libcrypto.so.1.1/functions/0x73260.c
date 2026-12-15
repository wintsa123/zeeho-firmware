// 功能：实现 ASN1_item_ex_d2i：处理相关业务逻辑；调用 block、ASN1_item_ex_new、FUN_000760a0、FUN_000762a0、FUN_000746dc，使用字符串 "crypto/asn1/tasn_dec.c"，并访问全局量 LAB_000732ae，按多分支选择处理路径。
// 名称：ASN1_item_ex_d2i
// 地址：0x73260
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00073292) */

int ASN1_item_ex_d2i(ASN1_VALUE **pval,uchar **in,long len,ASN1_ITEM *it,int tag,int aclass,char opt
                    ,ASN1_TLC *ctx)

{
  char cVar1;
  uchar *puVar2;
  int iVar3;
  undefined4 uVar4;
  ASN1_TEMPLATE *pAVar5;
  ulong uVar6;
  uint uVar7;
  int iVar8;
  ASN1_TEMPLATE *pAVar9;
  void *pvVar10;
  int iVar11;
  code *pcVar12;
  char local_37;
  char local_36;
  char local_35;
  long local_34;
  uchar *local_30;
  int local_2c [2];

  pvVar10 = it->funcs;
  local_30 = (uchar *)0x0;
  local_34 = len;
  if (pval == (ASN1_VALUE **)0x0) {
switchD_0007329a_caseD_3:
    iVar8 = 0;
    goto LAB_000732ae;
  }
  if (pvVar10 == (void *)0x0) {
    switch(it->itype) {
    case '\0':
      goto switchD_0007329a_caseD_0;
    case '\x01':
    case '\x06':
      pcVar12 = (code *)0x0;
      goto switchD_0007329a_caseD_1;
    case '\x02':
      pcVar12 = (code *)0x0;
LAB_000734aa:
      if (*pval == (ASN1_VALUE *)0x0) {
        iVar8 = ASN1_item_ex_new(pval,it);
        if (iVar8 == 0) {
          iVar8 = 0xe6;
          goto LAB_000735d0;
        }
        iVar8 = it->tcount;
      }
      else {
        iVar11 = FUN_000760a0();
        iVar8 = it->tcount;
        if ((-1 < iVar11) && (iVar11 < iVar8)) {
          pAVar5 = it->templates;
          uVar4 = FUN_000762a0(pval,pAVar5 + iVar11);
          FUN_000746dc(uVar4,pAVar5 + iVar11);
          FUN_000760a8(pval,0xffffffff,it);
          iVar8 = it->tcount;
        }
      }
      local_30 = *in;
      pAVar5 = it->templates;
      if (iVar8 < 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        do {
          uVar4 = FUN_000762a0(pval,pAVar5);
          iVar8 = FUN_00073010(uVar4,&local_30,local_34,pAVar5,1,ctx,1);
          if (iVar8 != -1) {
            if (iVar8 < 1) {
              FUN_000746dc(uVar4,pAVar5);
              ERR_put_error(0xd,0x78,0x3a,"crypto/asn1/tasn_dec.c",0xfd);
              if (pAVar5 != (ASN1_TEMPLATE *)0x0) goto LAB_0007371e;
              goto LAB_00073452;
            }
            iVar8 = it->tcount;
            break;
          }
          iVar8 = it->tcount;
          iVar11 = iVar11 + 1;
          pAVar5 = pAVar5 + 1;
        } while (iVar11 < iVar8);
      }
      if (iVar11 == iVar8) {
        if (opt != '\0') {
          ASN1_item_ex_free(pval,it);
          iVar8 = -1;
          goto LAB_000732ae;
        }
        ERR_put_error(0xd,0x78,0x8f,"crypto/asn1/tasn_dec.c",0x109);
        goto LAB_00073452;
      }
      FUN_000760a8(pval,iVar11,it);
joined_r0x00073592:
      if ((pcVar12 == (code *)0x0) || (iVar8 = (*pcVar12)(5,pval,it,0), iVar8 != 0)) {
        *in = local_30;
        return 1;
      }
      goto LAB_00073550;
    default:
      goto switchD_0007329a_caseD_3;
    case '\x04':
      pcVar12 = pcRam00000010;
      goto switchD_0007329a_caseD_4;
    case '\x05':
      goto switchD_0007329a_caseD_5;
    }
  }
  pcVar12 = *(code **)((int)pvVar10 + 0x10);
  switch(it->itype) {
  case '\0':
    goto switchD_0007329a_caseD_0;
  case '\x01':
  case '\x06':
switchD_0007329a_caseD_1:
    local_30 = *in;
    if (tag == -1) {
      tag = 0x10;
      aclass = 0;
    }
    iVar8 = FUN_00071d10(&local_34,0,0,&local_36,&local_35,&local_30,len,tag,aclass,opt,ctx);
    if (iVar8 == 0) {
      iVar8 = 0x122;
      goto LAB_000735d0;
    }
    if (iVar8 == -1) goto LAB_00073870;
    if ((pvVar10 == (void *)0x0) || (-1 < *(int *)((int)pvVar10 + 4) << 0x1d)) {
      cVar1 = local_36;
    }
    else {
      cVar1 = '\x01';
      local_34 = len - ((int)local_30 - (int)*in);
    }
    if (local_35 == '\0') {
      ERR_put_error(0xd,0x78,0x95,"crypto/asn1/tasn_dec.c",0x12e);
    }
    else {
      if ((*pval == (ASN1_VALUE *)0x0) && (iVar8 = ASN1_item_ex_new(pval,it), iVar8 == 0)) {
        iVar8 = 0x133;
        goto LAB_000735d0;
      }
      if ((pcVar12 != (code *)0x0) && (iVar8 = (*pcVar12)(4,pval,it,0), iVar8 == 0))
      goto LAB_00073550;
      pAVar9 = it->templates;
      iVar8 = it->tcount;
      if (iVar8 < 1) {
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        do {
          if ((pAVar9->flags & 0x300) != 0) {
            iVar8 = FUN_000762a8(pval,pAVar9,0);
            if (iVar8 != 0) {
              uVar4 = FUN_000762a0(pval,iVar8);
              FUN_000746dc(uVar4,iVar8);
            }
            iVar8 = it->tcount;
          }
          iVar11 = iVar11 + 1;
          pAVar9 = pAVar9 + 1;
        } while (iVar11 < iVar8);
        pAVar9 = it->templates;
        iVar11 = 0;
        if (0 < iVar8) {
          pAVar5 = pAVar9;
          iVar3 = iVar11;
          do {
            while( true ) {
              iVar11 = iVar3;
              pAVar9 = pAVar5;
              pAVar5 = (ASN1_TEMPLATE *)FUN_000762a8(pval,pAVar9,1);
              if (pAVar5 == (ASN1_TEMPLATE *)0x0) goto LAB_00073452;
              uVar4 = FUN_000762a0(pval,pAVar5);
              puVar2 = local_30;
              if (local_34 == 0) {
                if (local_36 == '\0') goto LAB_000736cc;
                goto LAB_00073690;
              }
              if (((1 < local_34) && (*local_30 == '\0')) && (local_30[1] == '\0')) {
                local_30 = local_30 + 2;
                if (local_36 == '\0') {
                  ERR_put_error(0xd,0x78,0x9f,"crypto/asn1/tasn_dec.c",0x155);
                  goto LAB_00073452;
                }
                local_34 = local_34 + -2;
                local_36 = '\0';
                goto LAB_000736c0;
              }
              if (it->tcount + -1 == iVar11) {
                uVar7 = 0;
              }
              else {
                uVar7 = pAVar5->flags & 1;
              }
              iVar8 = FUN_00073010(uVar4,&local_30,local_34,pAVar5,uVar7,ctx,1);
              if (iVar8 == 0) goto LAB_0007371e;
              if (iVar8 == -1) break;
              iVar8 = it->tcount;
              local_34 = local_34 - ((int)local_30 - (int)puVar2);
              pAVar5 = pAVar9 + 1;
              iVar3 = iVar11 + 1;
              if (iVar8 <= iVar11 + 1) goto LAB_00073674;
            }
            FUN_000746dc(uVar4,pAVar5);
            iVar8 = it->tcount;
            pAVar5 = pAVar9 + 1;
            iVar3 = iVar11 + 1;
          } while (iVar11 + 1 < iVar8);
LAB_00073674:
          iVar11 = iVar11 + 1;
          pAVar9 = pAVar9 + 1;
        }
      }
      if (local_36 == '\0') {
LAB_000736c0:
        if ((cVar1 != '\0') || (local_34 == 0)) {
LAB_000736cc:
          iVar8 = it->tcount;
LAB_000736ce:
          if (iVar11 < iVar8) {
            do {
              iVar11 = iVar11 + 1;
              pAVar5 = (ASN1_TEMPLATE *)FUN_000762a8(pval,pAVar9,1);
              pAVar9 = pAVar9 + 1;
              if (pAVar5 == (ASN1_TEMPLATE *)0x0) goto LAB_00073452;
              if (-1 < (int)(pAVar5->flags << 0x1f)) {
                ERR_put_error(0xd,0x78,0x79,"crypto/asn1/tasn_dec.c",0x196);
LAB_0007371e:
                iVar8 = 0;
                ERR_add_error_data(4,"Field=",pAVar5->field_name,", Type=",it->sname);
                goto LAB_000732ae;
              }
              uVar4 = FUN_000762a0(pval,pAVar5);
              FUN_000746dc(uVar4,pAVar5);
            } while (iVar11 < it->tcount);
          }
          iVar8 = FUN_000761cc(pval,*in,(int)local_30 - (int)*in,it);
          if (iVar8 != 0) goto joined_r0x00073592;
          goto LAB_00073550;
        }
      }
      else {
        if (((local_34 < 2) || (*local_30 != '\0')) || (local_30[1] != '\0')) {
LAB_00073690:
          ERR_put_error(0xd,0x78,0x89,"crypto/asn1/tasn_dec.c",0x17d);
          break;
        }
        local_30 = local_30 + 2;
        if (cVar1 != '\0') goto LAB_000736ce;
      }
      ERR_put_error(0xd,0x78,0x94,"crypto/asn1/tasn_dec.c",0x182);
    }
    break;
  case '\x02':
    if ((pcVar12 == (code *)0x0) || (iVar8 = (*pcVar12)(4,pval,it,0), iVar8 != 0))
    goto LAB_000734aa;
LAB_00073550:
    ERR_put_error(0xd,0x78,100,"crypto/asn1/tasn_dec.c",0x1a6);
    break;
  default:
    goto switchD_0007329a_caseD_3;
  case '\x04':
switchD_0007329a_caseD_4:
    iVar8 = (*pcVar12)(pval,in,len,it,tag,aclass,opt,ctx);
    goto LAB_000733ea;
  case '\x05':
switchD_0007329a_caseD_5:
    local_30 = *in;
    iVar8 = FUN_00071d10(0,local_2c,&local_37,0,0,&local_30,len,0xffffffff,0,1,ctx);
    if (iVar8 != 0) {
      if (local_37 == '\0') {
        uVar6 = ASN1_tag2bit(local_2c[0]);
        if ((uVar6 & it->utype) == 0) {
          if (opt != '\0') goto LAB_00073870;
          ERR_put_error(0xd,0x78,0x8c,"crypto/asn1/tasn_dec.c",0xcf);
          break;
        }
        iVar8 = FUN_0007201c(pval,in,local_34,it,local_2c[0],0,0,ctx);
        goto LAB_000733ea;
      }
      if (opt == '\0') {
        ERR_put_error(0xd,0x78,0x8b,"crypto/asn1/tasn_dec.c",199);
        break;
      }
LAB_00073870:
      iVar8 = -1;
      goto LAB_000732ae;
    }
    iVar8 = 0xbe;
LAB_000735d0:
    ERR_put_error(0xd,0x78,0x3a,"crypto/asn1/tasn_dec.c",iVar8);
  }
LAB_00073452:
  iVar8 = 0;
  ERR_add_error_data(2,"Type=",it->sname);
LAB_000732ae:
  ASN1_item_ex_free(pval,it);
  return iVar8;
switchD_0007329a_caseD_0:
  if (it->templates == (ASN1_TEMPLATE *)0x0) {
    iVar8 = FUN_0007201c(pval,in,len,it,tag,aclass,opt,ctx);
  }
  else {
    if (opt != '\0' || tag != -1) {
      ERR_put_error(0xd,0x78,0xaa,"crypto/asn1/tasn_dec.c",0xae);
      goto LAB_00073452;
    }
    iVar8 = FUN_00073010(pval,in,len,it->templates,0,ctx,1);
  }
LAB_000733ea:
  if (0 < iVar8) {
    return iVar8;
  }
  goto LAB_000732ae;
}
