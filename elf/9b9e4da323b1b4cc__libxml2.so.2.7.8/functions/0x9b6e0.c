// 功能：实现 xmlSAX2StartElement：初始化、分配或创建对象并建立所需关联；调用 FUN_0009af10、xmlSplitQName、xmlNewDocNodeEatName、FUN_0009ae68、xmlAddChild，使用字符串 "Validation failed: no DTD found !"，并访问全局量 DAT_000b1476，根据条件分支处理。
// 名称：xmlSAX2StartElement
// 地址：0x9b6e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2StartElement(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  int local_60;
  undefined1 auStack_5c [56];

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 8);
  if (iVar10 == 0) {
    return;
  }
  iVar14 = *(int *)(param_1 + 0x34);
  if (((*(int *)(param_1 + 0x68) != 0) && (*(int *)(iVar10 + 0x30) == 0)) &&
     ((iVar10 = *(int *)(iVar10 + 0x2c), iVar10 == 0 ||
      ((((*(int *)(iVar10 + 0x24) == 0 && (*(int *)(iVar10 + 0x28) == 0)) &&
        (*(int *)(iVar10 + 0x2c) == 0)) && (*(int *)(iVar10 + 0x30) == 0)))))) {
    FUN_0009af10(param_1,0x5e,"Validation failed: no DTD found !",0,0);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  uVar2 = xmlSplitQName(param_1,param_2,&local_60);
  iVar10 = xmlNewDocNodeEatName(*(undefined4 *)(param_1 + 8),0,uVar2);
  if (iVar10 == 0) {
    if (local_60 != 0) {
      (*xmlFree)();
    }
    FUN_0009ae68(param_1,"xmlSAX2StartElement");
    return;
  }
  iVar11 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  if (iVar11 == 0) {
    xmlAddChild(*(int *)(param_1 + 8),iVar10);
  }
  else if (iVar14 == 0) {
    iVar14 = iVar11;
  }
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
    iVar11 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
    if (0xfffe < iVar11) {
      iVar11 = -1;
    }
    *(short *)(iVar10 + 0x38) = (short)iVar11;
  }
  nodePush(param_1,iVar10);
  if (iVar14 != 0) {
    if (*(int *)(iVar14 + 4) == 1) {
      xmlAddChild();
    }
    else {
      xmlAddSibling(iVar14,iVar10);
    }
  }
  iVar11 = local_60;
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x2c);
    if ((iVar3 != 0) || (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0)) {
      iVar3 = xmlGetDtdQElementDesc(iVar3,uVar2,local_60);
      bVar15 = iVar3 != 0;
      if (!bVar15) {
        iVar3 = xmlGetDtdQElementDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),uVar2,iVar11);
      }
      while (iVar3 != 0) {
        if (((*(int *)(*(int *)(param_1 + 8) + 0x28) == 1) &&
            (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0)) && (*(int *)(param_1 + 0x68) != 0)) {
          for (iVar12 = *(int *)(iVar3 + 0x2c); iVar12 != 0; iVar12 = *(int *)(iVar12 + 0x24)) {
            if (((*(int *)(iVar12 + 0x30) != 0) &&
                (iVar4 = xmlGetDtdQAttrDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),
                                            *(undefined4 *)(iVar12 + 0x3c),
                                            *(undefined4 *)(iVar12 + 8),
                                            *(undefined4 *)(iVar12 + 0x38)), iVar12 == iVar4)) &&
               (iVar4 = xmlGetDtdQAttrDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),
                                           *(undefined4 *)(iVar12 + 0x3c),
                                           *(undefined4 *)(iVar12 + 8),
                                           *(undefined4 *)(iVar12 + 0x38)), iVar4 == 0)) {
              if (*(int *)(iVar12 + 0x38) == 0) {
                iVar4 = xmlStrdup(*(undefined4 *)(iVar12 + 8));
              }
              else {
                uVar5 = xmlStrdup();
                uVar5 = xmlStrcat(uVar5,&DAT_000b1476);
                iVar4 = xmlStrcat(uVar5,*(undefined4 *)(iVar12 + 8));
              }
              if (iVar4 == 0) {
                FUN_0009ae68(param_1,"xmlSAX2StartElement");
                break;
              }
              if (param_3 != (int *)0x0) {
                iVar6 = *param_3;
                piVar13 = param_3;
                while (piVar13 = piVar13 + 2, iVar6 != 0) {
                  iVar6 = xmlStrEqual(iVar6,iVar4);
                  if (iVar6 != 0) goto LAB_0009b8cc;
                  iVar6 = *piVar13;
                }
              }
              FUN_0009af10(param_1,0x21a,
                           "standalone: attribute %s on %s defaulted from external subset\n",iVar4,
                           *(undefined4 *)(iVar12 + 0x3c));
LAB_0009b8cc:
              (*xmlFree)(iVar4);
            }
          }
        }
        for (iVar3 = *(int *)(iVar3 + 0x2c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x24)) {
          if (*(int *)(iVar3 + 0x30) != 0) {
            if (*(int *)(iVar3 + 0x38) == 0) {
LAB_0009b908:
              iVar12 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),"xmlns");
              if (iVar12 == 0) {
LAB_0009b912:
                if (-1 < *(int *)(param_1 + 0x114) << 0x1d) goto LAB_0009b91a;
              }
            }
            else {
              iVar12 = xmlStrEqual(*(int *)(iVar3 + 0x38),"xmlns");
              if (iVar12 == 0) {
                if (*(int *)(iVar3 + 0x38) == 0) goto LAB_0009b908;
                goto LAB_0009b912;
              }
            }
            iVar12 = xmlGetDtdQAttrDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),
                                        *(undefined4 *)(iVar3 + 0x3c),*(undefined4 *)(iVar3 + 8),
                                        *(undefined4 *)(iVar3 + 0x38));
            if ((iVar3 == iVar12) || (iVar12 == 0)) {
              puVar7 = (undefined1 *)
                       xmlBuildQName(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0x38),
                                     auStack_5c,0x32);
              if (puVar7 == (undefined1 *)0x0) {
                FUN_0009ae68(param_1,"xmlSAX2StartElement");
                goto LAB_0009b956;
              }
              if (param_3 != (int *)0x0) {
                iVar12 = *param_3;
                piVar13 = param_3;
                while (piVar13 = piVar13 + 2, iVar12 != 0) {
                  iVar12 = xmlStrEqual();
                  if (iVar12 != 0) goto LAB_0009b9f0;
                  iVar12 = *piVar13;
                }
              }
              FUN_0009b12e(param_1,puVar7,*(undefined4 *)(iVar3 + 0x30),iVar11);
LAB_0009b9f0:
              if ((puVar7 != auStack_5c) && (puVar7 != *(undefined1 **)(iVar3 + 8))) {
                (*xmlFree)(puVar7);
              }
            }
          }
LAB_0009b91a:
        }
        if (!bVar15) break;
        iVar3 = xmlGetDtdQElementDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),uVar2,iVar11);
        bVar15 = false;
      }
    }
  }
LAB_0009b956:
  if ((param_3 != (int *)0x0) && (*(int *)(param_1 + 0x20) == 0)) {
    pcVar9 = (char *)*param_3;
    iVar11 = param_3[1];
    piVar13 = param_3;
    while ((pcVar9 != (char *)0x0 && (iVar11 != 0))) {
      if ((*pcVar9 == 'x') &&
         ((((pcVar9[1] == 'm' && (pcVar9[2] == 'l')) && (pcVar9[3] == 'n')) && (pcVar9[4] == 's'))))
      {
        FUN_0009b12e(param_1,pcVar9,iVar11,local_60);
      }
      pcVar9 = (char *)piVar13[2];
      piVar1 = piVar13 + 3;
      piVar13 = piVar13 + 2;
      iVar11 = *piVar1;
    }
  }
  iVar11 = xmlSearchNs(*(undefined4 *)(param_1 + 8),iVar10,local_60);
  if ((iVar11 == 0) && (iVar14 != 0)) {
    iVar11 = xmlSearchNs(*(undefined4 *)(param_1 + 8),iVar14,local_60);
  }
  if (local_60 == 0) {
LAB_0009b99c:
    if (iVar11 == 0) goto LAB_0009b9b2;
  }
  else if (iVar11 == 0) {
    iVar11 = xmlNewNs(iVar10,0);
    FUN_0009af9c(param_1,0xc9,"Namespace prefix %s is not defined\n",local_60,0);
    goto LAB_0009b99c;
  }
  if ((*(char **)(iVar11 + 8) != (char *)0x0) &&
     ((**(char **)(iVar11 + 8) != '\0' || (*(int *)(iVar11 + 0xc) != 0)))) {
    xmlSetNs(iVar10,iVar11);
  }
LAB_0009b9b2:
  if (param_3 != (int *)0x0) {
    pcVar9 = (char *)*param_3;
    iVar10 = param_3[1];
    if (*(int *)(param_1 + 0x20) == 0) {
      while ((pcVar9 != (char *)0x0 && (iVar10 != 0))) {
        if (((*pcVar9 != 'x') || (((pcVar9[1] != 'm' || (pcVar9[2] != 'l')) || (pcVar9[3] != 'n'))))
           || (pcVar9[4] != 's')) {
          FUN_0009b12e(param_1,pcVar9,iVar10,0);
        }
        pcVar9 = (char *)param_3[2];
        piVar13 = param_3 + 3;
        param_3 = param_3 + 2;
        iVar10 = *piVar13;
      }
    }
    else {
      while (pcVar9 != (char *)0x0) {
        FUN_0009b12e(param_1,pcVar9,iVar10,0);
        iVar10 = param_3[3];
        pcVar9 = (char *)param_3[2];
        param_3 = param_3 + 2;
      }
    }
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0x88) == -0x5432edcc)) {
    iVar10 = xmlValidateDtdFinal(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
    if (iVar10 < 1) {
      *(undefined4 *)(param_1 + 100) = 0;
      if (iVar10 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    uVar8 = xmlValidateRoot(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar8;
    *(undefined4 *)(param_1 + 0x88) = 0xabcd1235;
  }
  if (local_60 != 0) {
    (*xmlFree)();
  }
  return;
}
