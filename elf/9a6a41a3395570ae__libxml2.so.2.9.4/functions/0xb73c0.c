// 功能：实现 xmlSAX2StartElement：初始化、分配或创建对象并建立所需关联；调用 FUN_000b6928、xmlSplitQName、xmlNewDocNodeEatName、FUN_000b6c3c、xmlAddChild，使用字符串 "Validation failed: no DTD found !"，并访问全局量 LAB_000b75f4，根据条件分支处理。
// 名称：xmlSAX2StartElement
// 地址：0xb73c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSAX2StartElement(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int local_88;
  int local_60;
  undefined1 auStack_5c [56];

  if (param_1 == 0 || param_2 == 0) {
    return;
  }
  iVar11 = *(int *)(param_1 + 8);
  if (iVar11 == 0) {
    return;
  }
  local_88 = *(int *)(param_1 + 0x34);
  if (((*(int *)(param_1 + 0x68) != 0) && (*(int *)(iVar11 + 0x30) == 0)) &&
     ((iVar11 = *(int *)(iVar11 + 0x2c), iVar11 == 0 ||
      ((((*(int *)(iVar11 + 0x24) == 0 && (*(int *)(iVar11 + 0x28) == 0)) &&
        (*(int *)(iVar11 + 0x2c) == 0)) && (*(int *)(iVar11 + 0x30) == 0)))))) {
    FUN_000b6928(param_1,0x5e,"Validation failed: no DTD found !",0,0);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  uVar3 = xmlSplitQName(param_1,param_2,&local_60);
  iVar11 = xmlNewDocNodeEatName(*(undefined4 *)(param_1 + 8),0,uVar3);
  if (iVar11 == 0) {
    if (local_60 != 0) {
      (*xmlFree)();
    }
    FUN_000b6c3c(param_1,"xmlSAX2StartElement");
    return;
  }
  iVar12 = *(int *)(*(int *)(param_1 + 8) + 0xc);
  if (iVar12 == 0) {
    xmlAddChild(*(int *)(param_1 + 8),iVar11);
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
    if ((*(int *)(param_1 + 0x118) != 0) && (iVar12 = *(int *)(param_1 + 0x24), iVar12 != 0))
    goto LAB_000b75f4;
LAB_000b7606:
    nodePush(param_1,iVar11);
    bVar2 = false;
    if (local_88 != 0) goto LAB_000b744c;
  }
  else {
    if (local_88 == 0) {
      local_88 = iVar12;
    }
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
    if ((*(int *)(param_1 + 0x118) != 0) && (iVar12 = *(int *)(param_1 + 0x24), iVar12 != 0)) {
LAB_000b75f4:
      iVar12 = *(int *)(iVar12 + 0x1c);
      if (0xfffe < iVar12) {
        iVar12 = 0xffff;
      }
      *(short *)(iVar11 + 0x38) = (short)iVar12;
      goto LAB_000b7606;
    }
    nodePush(param_1,iVar11);
LAB_000b744c:
    if (*(int *)(local_88 + 4) == 1) {
      xmlAddChild(local_88,iVar11);
      bVar2 = true;
    }
    else {
      xmlAddSibling();
      bVar2 = true;
    }
  }
  iVar12 = local_60;
  iVar4 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x20) == 0) {
    if ((*(int *)(iVar4 + 0x2c) == 0) && (*(int *)(iVar4 + 0x30) == 0)) {
      if (param_3 == (int *)0x0) goto LAB_000b7532;
      pcVar10 = (char *)*param_3;
      iVar12 = param_3[1];
LAB_000b77e2:
      piVar14 = param_3;
      if (pcVar10 != (char *)0x0 && iVar12 != 0) {
        do {
          if ((((*pcVar10 == 'x') && (pcVar10[1] == 'm')) && (pcVar10[2] == 'l')) &&
             ((pcVar10[3] == 'n' && (pcVar10[4] == 's')))) {
            FUN_000b6d84(param_1,pcVar10,iVar12,local_60);
          }
          pcVar10 = (char *)piVar14[2];
          iVar12 = piVar14[3];
          piVar14 = piVar14 + 2;
        } while (pcVar10 != (char *)0x0 && iVar12 != 0);
      }
    }
    else {
      iVar4 = xmlGetDtdQElementDesc(*(int *)(iVar4 + 0x2c),uVar3,local_60);
      if (iVar4 != 0) {
        bVar1 = true;
LAB_000b74ae:
        do {
          iVar13 = *(int *)(iVar4 + 0x2c);
          if (((*(int *)(*(int *)(param_1 + 8) + 0x28) == 1) &&
              (*(int *)(*(int *)(param_1 + 8) + 0x30) != 0)) && (*(int *)(param_1 + 0x68) != 0)) {
            if (iVar13 != 0) {
              do {
                if (((*(int *)(iVar13 + 0x30) != 0) &&
                    (iVar5 = xmlGetDtdQAttrDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),
                                                *(undefined4 *)(iVar13 + 0x3c),
                                                *(undefined4 *)(iVar13 + 8),
                                                *(undefined4 *)(iVar13 + 0x38)), iVar13 == iVar5))
                   && (iVar5 = xmlGetDtdQAttrDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),
                                                  *(undefined4 *)(iVar13 + 0x3c),
                                                  *(undefined4 *)(iVar13 + 8),
                                                  *(undefined4 *)(iVar13 + 0x38)), iVar5 == 0)) {
                  if (*(int *)(iVar13 + 0x38) == 0) {
                    iVar5 = xmlStrdup(*(undefined4 *)(iVar13 + 8));
                  }
                  else {
                    uVar6 = xmlStrdup();
                    uVar6 = xmlStrcat(uVar6,":");
                    iVar5 = xmlStrcat(uVar6,*(undefined4 *)(iVar13 + 8));
                  }
                  if (iVar5 == 0) {
                    FUN_000b6c3c(param_1,"xmlSAX2StartElement");
                    iVar13 = *(int *)(iVar4 + 0x2c);
                    goto LAB_000b74ba;
                  }
                  if ((param_3 != (int *)0x0) && (iVar7 = *param_3, iVar7 != 0)) {
                    piVar14 = param_3;
                    do {
                      iVar7 = xmlStrEqual(iVar7,iVar5);
                      if (iVar7 != 0) goto LAB_000b76b0;
                      piVar14 = piVar14 + 2;
                      iVar7 = *piVar14;
                    } while (iVar7 != 0);
                  }
                  FUN_000b6928(param_1,0x21a,
                               "standalone: attribute %s on %s defaulted from external subset\n",
                               iVar5,*(undefined4 *)(iVar13 + 0x3c));
LAB_000b76b0:
                  (*xmlFree)(iVar5);
                }
                iVar13 = *(int *)(iVar13 + 0x24);
              } while (iVar13 != 0);
              iVar13 = *(int *)(iVar4 + 0x2c);
              goto LAB_000b74ba;
            }
          }
          else {
LAB_000b74ba:
            if (iVar13 != 0) {
              do {
                while (*(int *)(iVar13 + 0x30) == 0) {
LAB_000b74e8:
                  iVar13 = *(int *)(iVar13 + 0x24);
                  if (iVar13 == 0) goto LAB_000b775a;
                }
                if (*(int *)(iVar13 + 0x38) == 0) {
LAB_000b74fc:
                  iVar4 = xmlStrEqual(*(undefined4 *)(iVar13 + 8),"xmlns");
                  if (iVar4 == 0) {
LAB_000b7508:
                    if (-1 < *(int *)(param_1 + 0x114) << 0x1d) goto LAB_000b74e8;
                  }
                }
                else {
                  iVar4 = xmlStrEqual(*(int *)(iVar13 + 0x38),"xmlns");
                  if (iVar4 == 0) {
                    if (*(int *)(iVar13 + 0x38) == 0) goto LAB_000b74fc;
                    goto LAB_000b7508;
                  }
                }
                iVar4 = xmlGetDtdQAttrDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2c),
                                           *(undefined4 *)(iVar13 + 0x3c),
                                           *(undefined4 *)(iVar13 + 8),
                                           *(undefined4 *)(iVar13 + 0x38));
                if (iVar4 != 0 && iVar13 != iVar4) goto LAB_000b74e8;
                puVar8 = (undefined1 *)
                         xmlBuildQName(*(undefined4 *)(iVar13 + 8),*(undefined4 *)(iVar13 + 0x38),
                                       auStack_5c,0x32);
                if (puVar8 == (undefined1 *)0x0) {
                  FUN_000b6c3c(param_1,"xmlSAX2StartElement");
                  goto LAB_000b77d0;
                }
                if ((param_3 != (int *)0x0) && (iVar4 = *param_3, iVar4 != 0)) {
                  piVar14 = param_3;
                  do {
                    iVar4 = xmlStrEqual(iVar4,puVar8);
                    if (iVar4 != 0) goto LAB_000b7738;
                    piVar14 = piVar14 + 2;
                    iVar4 = *piVar14;
                  } while (iVar4 != 0);
                }
                FUN_000b6d84(param_1,puVar8,*(undefined4 *)(iVar13 + 0x30),iVar12);
LAB_000b7738:
                if ((puVar8 == auStack_5c) || (puVar8 == *(undefined1 **)(iVar13 + 8)))
                goto LAB_000b74e8;
                (*xmlFree)(puVar8);
                iVar13 = *(int *)(iVar13 + 0x24);
              } while (iVar13 != 0);
            }
          }
LAB_000b775a:
          if ((!bVar1) ||
             (iVar4 = xmlGetDtdQElementDesc
                                (*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),uVar3,iVar12),
             iVar4 == 0)) goto LAB_000b77d0;
          bVar1 = false;
        } while( true );
      }
      iVar4 = xmlGetDtdQElementDesc(*(undefined4 *)(*(int *)(param_1 + 8) + 0x30),uVar3,iVar12);
      if (iVar4 != 0) {
        bVar1 = false;
        goto LAB_000b74ae;
      }
LAB_000b77d0:
      if (param_3 != (int *)0x0) {
        pcVar10 = (char *)*param_3;
        iVar12 = param_3[1];
        if (*(int *)(param_1 + 0x20) == 0) goto LAB_000b77e2;
      }
    }
    iVar4 = *(int *)(param_1 + 8);
  }
LAB_000b7532:
  iVar12 = xmlSearchNs(iVar4,iVar11,local_60);
  if (iVar12 != 0) {
    bVar2 = false;
  }
  if (bVar2) {
    iVar12 = xmlSearchNs(*(undefined4 *)(param_1 + 8),local_88,local_60);
  }
  if (local_60 == 0) {
LAB_000b77ac:
    if (iVar12 == 0) goto LAB_000b756c;
  }
  else if (iVar12 == 0) {
    iVar12 = xmlNewNs(iVar11,0);
    FUN_000b69bc(param_1,0xc9,"Namespace prefix %s is not defined\n",local_60,0);
    goto LAB_000b77ac;
  }
  if ((*(char **)(iVar12 + 8) != (char *)0x0) &&
     ((**(char **)(iVar12 + 8) != '\0' || (*(int *)(iVar12 + 0xc) != 0)))) {
    xmlSetNs(iVar11,iVar12);
  }
LAB_000b756c:
  if (param_3 != (int *)0x0) {
    pcVar10 = (char *)*param_3;
    iVar11 = param_3[1];
    if (*(int *)(param_1 + 0x20) == 0) {
      while (pcVar10 != (char *)0x0 && iVar11 != 0) {
        if ((((*pcVar10 != 'x') || (pcVar10[1] != 'm')) || (pcVar10[2] != 'l')) ||
           ((pcVar10[3] != 'n' || (pcVar10[4] != 's')))) {
          FUN_000b6d84(param_1,pcVar10,iVar11,0);
        }
        piVar14 = param_3 + 2;
        iVar11 = param_3[3];
        param_3 = param_3 + 2;
        pcVar10 = (char *)*piVar14;
      }
    }
    else if (pcVar10 != (char *)0x0) {
      do {
        FUN_000b6d84(param_1,pcVar10,iVar11,0);
        pcVar10 = (char *)param_3[2];
        iVar11 = param_3[3];
        param_3 = param_3 + 2;
      } while (pcVar10 != (char *)0x0);
    }
  }
  if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0x88) == -0x5432edcc)) {
    iVar11 = xmlValidateDtdFinal(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
    if (iVar11 < 1) {
      *(undefined4 *)(param_1 + 100) = 0;
      if (iVar11 != 0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
    }
    uVar9 = xmlValidateRoot(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 0x88) = 0xabcd1235;
    *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar9;
  }
  if (local_60 == 0) {
    return;
  }
  (*xmlFree)();
  return;
}
