// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSplitQName、xmlStrEqual、FUN_0009af9c、FUN_0009afe6、xmlStrdup，使用字符串 "xmlns"，并访问全局量 LAB_0009b274，根据条件分支处理。
// 名称：FUN_0009b12e
// 地址：0x9b12e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009b12e(int *param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  char *local_2c [2];

  if (param_1[8] == 0) {
    pcVar1 = (char *)xmlSplitQName(param_1,param_2,local_2c);
    if (pcVar1 == (char *)0x0) goto LAB_0009b274;
    if (*pcVar1 == '\0') {
      iVar2 = xmlStrEqual(local_2c[0],"xmlns");
      if (iVar2 == 0) {
        FUN_0009af9c(param_1,0x6a,"Avoid attribute ending with \':\' like \'%s\'\n",param_2,0);
      }
      else {
        FUN_0009afe6(param_1,0x23,"invalid namespace declaration \'%s\'\n",param_2,0);
      }
      if (local_2c[0] != (char *)0x0) {
        (*xmlFree)();
      }
      local_2c[0] = (char *)0x0;
      (*xmlFree)(pcVar1);
      pcVar1 = (char *)xmlStrdup(param_2);
      goto LAB_0009b156;
    }
LAB_0009b15c:
    if (((param_1[8] == 0) || (param_3 != (char *)0x0)) ||
       (iVar2 = htmlIsBooleanAttr(param_2), iVar2 == 0)) {
      param_1[0x24] = 1;
      pcVar3 = (char *)xmlValidCtxtNormalizeAttributeValue
                                 (param_1 + 0x1b,param_1[2],param_1[0xd],param_2,param_3);
      if (param_1[0x24] != 1) {
        param_1[0x19] = 0;
      }
      if (pcVar3 != (char *)0x0) {
        param_3 = pcVar3;
      }
    }
    else {
      pcVar3 = (char *)xmlStrdup(param_2);
      param_3 = pcVar3;
    }
    pcVar7 = local_2c[0];
    if (param_1[8] == 0) {
      pcVar4 = param_3;
      if (local_2c[0] == (char *)0x0) {
        if ((((*pcVar1 != 'x') || (pcVar1[1] != 'm')) ||
            ((pcVar1[2] != 'l' || ((pcVar1[3] != 'n' || (pcVar1[4] != 's')))))) ||
           (pcVar1[5] != '\0')) goto LAB_0009b498;
        if (param_1[4] == 0) {
          param_1[0x3e] = param_1[0x3e] + 1;
          pcVar4 = (char *)xmlStringDecodeEntities(param_1,param_3,1,0,0,0);
          param_1[0x3e] = param_1[0x3e] + -1;
        }
        if (*pcVar4 != '\0') {
          piVar5 = (int *)xmlParseURI(pcVar4);
          if (piVar5 == (int *)0x0) {
            if ((*param_1 != 0) && (pcVar10 = *(code **)(*param_1 + 0x54), pcVar10 != (code *)0x0))
            {
              (*pcVar10)(param_1[1],"xmlns: %s not a valid URI\n",pcVar4);
            }
          }
          else {
            if (((*piVar5 == 0) && (*param_1 != 0)) &&
               (pcVar10 = *(code **)(*param_1 + 0x54), pcVar10 != (code *)0x0)) {
              (*pcVar10)(param_1[1],"xmlns: URI %s is not absolute\n",pcVar4);
            }
            xmlFreeURI(piVar5);
          }
        }
        iVar2 = xmlNewNs(param_1[0xd],pcVar4,0);
        if (((iVar2 != 0) && (param_1[0x1a] != 0)) &&
           ((param_1[3] != 0 && ((iVar8 = param_1[2], iVar8 != 0 && (*(int *)(iVar8 + 0x2c) != 0))))
           )) {
          uVar6 = xmlValidateOneNamespace(param_1 + 0x1b,iVar8,param_1[0xd],param_4,iVar2,pcVar4);
          param_1[0x19] = param_1[0x19] & uVar6;
        }
        (*xmlFree)(pcVar1);
        if (pcVar3 != (char *)0x0) {
          (*xmlFree)(pcVar3);
        }
      }
      else {
        if (((((*local_2c[0] != 'x') || (local_2c[0][1] != 'm')) || (local_2c[0][2] != 'l')) ||
            ((local_2c[0][3] != 'n' || (local_2c[0][4] != 's')))) || (local_2c[0][5] != '\0'))
        goto LAB_0009b478;
        if (param_1[4] == 0) {
          param_1[0x3e] = param_1[0x3e] + 1;
          pcVar4 = (char *)xmlStringDecodeEntities(param_1,param_3,1,0,0,0);
          param_1[0x3e] = param_1[0x3e] + -1;
          if (pcVar4 == (char *)0x0) {
            FUN_0009ae68(param_1,"xmlSAX2StartElement");
            (*xmlFree)(local_2c[0]);
            goto LAB_0009b3b6;
          }
        }
        if (*pcVar4 == '\0') {
          FUN_0009afe6(param_1,0xcc,"Empty namespace name for prefix %s\n",pcVar1,0);
        }
        if ((param_1[0x43] != 0) && (*pcVar4 != '\0')) {
          piVar5 = (int *)xmlParseURI(pcVar4);
          if (piVar5 == (int *)0x0) {
            FUN_0009af9c(param_1,99,"xmlns:%s: %s not a valid URI\n",pcVar1,param_3);
          }
          else {
            if (*piVar5 == 0) {
              FUN_0009af9c(param_1,100,"xmlns:%s: URI %s is not absolute\n",pcVar1,param_3);
            }
            xmlFreeURI(piVar5);
          }
        }
        iVar2 = xmlNewNs(param_1[0xd],pcVar4,pcVar1);
        (*xmlFree)(local_2c[0]);
        if ((((iVar2 != 0) && (param_1[0x1a] != 0)) && (param_1[3] != 0)) &&
           ((iVar8 = param_1[2], iVar8 != 0 && (*(int *)(iVar8 + 0x2c) != 0)))) {
          uVar6 = xmlValidateOneNamespace(param_1 + 0x1b,iVar8,param_1[0xd],param_4,iVar2,param_3);
          param_1[0x19] = param_1[0x19] & uVar6;
        }
        (*xmlFree)(pcVar1);
        if (pcVar3 != (char *)0x0) {
          (*xmlFree)(pcVar3);
        }
      }
      if (param_3 == pcVar4) {
        return;
      }
      pcVar1 = pcVar4;
      goto LAB_0009b3b6;
    }
    if (local_2c[0] != (char *)0x0) {
LAB_0009b478:
      pcVar7 = (char *)xmlSearchNs(param_1[2],param_1[0xd],local_2c[0]);
      if (pcVar7 == (char *)0x0) {
        FUN_0009afe6(param_1,0xc9,"Namespace prefix %s of attribute %s is not defined\n",local_2c[0]
                     ,pcVar1);
      }
      else {
        for (iVar2 = *(int *)(param_1[0xd] + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x18)) {
          if ((*(int *)(iVar2 + 0x24) != 0) &&
             (iVar8 = xmlStrEqual(pcVar1,*(undefined4 *)(iVar2 + 8)), iVar8 != 0)) {
            if ((*(char **)(iVar2 + 0x24) == pcVar7) ||
               (iVar8 = xmlStrEqual(*(undefined4 *)(pcVar7 + 8),
                                    *(undefined4 *)(*(char **)(iVar2 + 0x24) + 8)), iVar8 != 0)) {
              FUN_0009afe6(param_1,0x2a,"Attribute %s in %s redefined\n",pcVar1,
                           *(undefined4 *)(pcVar7 + 8));
              param_1[3] = 0;
              if (param_1[0x48] == 0) {
                param_1[0x35] = 1;
              }
              goto LAB_0009b57c;
            }
          }
        }
      }
    }
LAB_0009b498:
    iVar2 = xmlNewNsPropEatName(param_1[0xd],pcVar7,pcVar1,0);
    if (iVar2 == 0) {
LAB_0009b4c6:
      if ((((param_1[8] != 0) || (param_1[0x1a] == 0)) || (param_1[3] == 0)) ||
         ((iVar8 = param_1[2], iVar8 == 0 || (*(int *)(iVar8 + 0x2c) == 0)))) goto LAB_0009b650;
      if (param_1[4] == 0) {
        param_1[0x3e] = param_1[0x3e] + 1;
        iVar8 = xmlStringDecodeEntities(param_1,param_3,1,0,0,0);
        param_1[0x3e] = param_1[0x3e] + -1;
        if (iVar8 == 0) {
          iVar9 = param_1[0xd];
          iVar8 = param_1[2];
          goto LAB_0009b52a;
        }
        iVar9 = xmlValidNormalizeAttributeValue(param_1[2],param_1[0xd],param_2,iVar8);
        if (iVar9 != 0) {
          (*xmlFree)(iVar8);
          iVar8 = iVar9;
        }
        uVar6 = xmlValidateOneAttribute(param_1 + 0x1b,param_1[2],param_1[0xd],iVar2,iVar8);
        param_1[0x19] = param_1[0x19] & uVar6;
        (*xmlFree)(iVar8);
      }
      else {
        iVar9 = param_1[0xd];
LAB_0009b52a:
        uVar6 = xmlValidateOneAttribute(param_1 + 0x1b,iVar8,iVar9,iVar2,param_3);
        param_1[0x19] = param_1[0x19] & uVar6;
      }
    }
    else {
      if (param_1[4] != 0) {
        if (param_3 != (char *)0x0) {
LAB_0009b5ba:
          iVar8 = xmlNewDocText(param_1[2],param_3);
          *(int *)(iVar2 + 0xc) = iVar8;
          *(int *)(iVar2 + 0x10) = iVar8;
          if (iVar8 != 0) {
            *(int *)(iVar8 + 0x14) = iVar2;
          }
        }
        goto LAB_0009b4c6;
      }
      if (param_1[8] == 0) {
        iVar8 = xmlStringGetNodeList(param_1[2],param_3);
        *(int *)(iVar2 + 0xc) = iVar8;
        while (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 0x18);
          *(int *)(iVar8 + 0x14) = iVar2;
          if (iVar9 == 0) {
            *(int *)(iVar2 + 0x10) = iVar8;
          }
          iVar8 = iVar9;
        }
        goto LAB_0009b4c6;
      }
      if (param_3 != (char *)0x0) goto LAB_0009b5ba;
LAB_0009b650:
      if (-1 < param_1[0x45] << 0x1c) {
        if (param_1[4] == 0) {
          if (param_1[0x18] != 2) goto LAB_0009b664;
        }
        else if (param_1[0x36] == 0) {
LAB_0009b664:
          iVar8 = xmlStrEqual(param_2,&DAT_000c01cc);
          if (iVar8 == 0) {
            iVar8 = xmlIsID(param_1[2],param_1[0xd],iVar2);
            if (iVar8 == 0) {
              iVar8 = xmlIsRef(param_1[2],param_1[0xd],iVar2);
              if (iVar8 != 0) {
                xmlAddRef(param_1 + 0x1b,param_1[2],param_3,iVar2);
              }
              goto LAB_0009b57c;
            }
          }
          else {
            iVar8 = xmlValidateNCName(param_3,1);
            if (iVar8 != 0) {
              FUN_0009af10(param_1,0x21b,"xml:id : attribute value %s is not an NCName\n",param_3,0)
              ;
            }
          }
          xmlAddID(param_1 + 0x1b,param_1[2],param_3,iVar2);
        }
      }
    }
LAB_0009b57c:
    if (pcVar3 != (char *)0x0) {
      (*xmlFree)(pcVar3);
    }
  }
  else {
    pcVar1 = (char *)xmlStrdup(param_2);
    local_2c[0] = (char *)0x0;
LAB_0009b156:
    if (pcVar1 != (char *)0x0) goto LAB_0009b15c;
LAB_0009b274:
    FUN_0009ae68(param_1,"xmlSAX2StartElement");
  }
  if (local_2c[0] == (char *)0x0) {
    return;
  }
  pcVar1 = local_2c[0];
LAB_0009b3b6:
  (*xmlFree)(pcVar1);
  return;
}
