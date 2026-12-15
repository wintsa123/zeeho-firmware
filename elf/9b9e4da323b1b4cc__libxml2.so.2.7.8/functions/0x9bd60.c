// 功能：实现 xmlSAX2StartElementNs：初始化、分配或创建对象并建立所需关联；调用 FUN_0009af10、xmlNewDocNode、xmlNewDocNodeEatName、FUN_0009ae68、memset，使用字符串 "Validation failed: no DTD found !"，并访问全局量 LAB_0009be06，根据条件分支处理。
// 名称：xmlSAX2StartElementNs
// 地址：0x9bd60
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2StartElementNs
               (int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8,undefined4 *param_9)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  void *__s;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  undefined4 *local_78;
  char acStack_5c [56];

  if (param_1 == 0) {
    return;
  }
  iVar15 = *(int *)(param_1 + 0x34);
  if (((*(int *)(param_1 + 0x68) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x30) == 0)) &&
     ((iVar13 = *(int *)(*(int *)(param_1 + 8) + 0x2c), iVar13 == 0 ||
      ((((*(int *)(iVar13 + 0x24) == 0 && (*(int *)(iVar13 + 0x28) == 0)) &&
        (*(int *)(iVar13 + 0x2c) == 0)) && (*(int *)(iVar13 + 0x30) == 0)))))) {
    FUN_0009af10(param_1,0x5e,"Validation failed: no DTD found !",0,0);
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  __s = *(void **)(param_1 + 0x174);
  if (__s == (void *)0x0) {
    if (*(int *)(param_1 + 0x16c) == 0) {
      __s = (void *)xmlNewDocNode(*(undefined4 *)(param_1 + 8),0,param_2,0);
    }
    else {
      __s = (void *)xmlNewDocNodeEatName(*(undefined4 *)(param_1 + 8),0,param_2,0);
    }
    if (__s != (void *)0x0) goto LAB_0009be06;
LAB_0009bf2e:
    FUN_0009ae68(param_1,"xmlSAX2StartElementNs");
  }
  else {
    *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)((int)__s + 0x18);
    *(int *)(param_1 + 0x170) = *(int *)(param_1 + 0x170) + -1;
    memset(__s,0,0x3c);
    *(undefined4 *)((int)__s + 4) = 1;
    if (*(int *)(param_1 + 0x16c) == 0) {
      iVar13 = xmlStrdup(param_2);
      *(int *)((int)__s + 8) = iVar13;
      if (iVar13 == 0) goto LAB_0009bf2e;
    }
    else {
      *(undefined4 *)((int)__s + 8) = param_2;
    }
    if ((__xmlRegisterCallbacks != 0) &&
       (piVar5 = (int *)__xmlRegisterNodeDefaultValue(), *piVar5 != 0)) {
      puVar6 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar6)(__s);
    }
LAB_0009be06:
    if ((*(int *)(param_1 + 0x118) != 0) && (*(int *)(param_1 + 0x24) != 0)) {
      iVar13 = *(int *)(*(int *)(param_1 + 0x24) + 0x1c);
      if (0xfffe < iVar13) {
        iVar13 = 0xffff;
      }
      *(short *)((int)__s + 0x38) = (short)iVar13;
    }
    if ((*(int *)(*(int *)(param_1 + 8) + 0xc) == 0) || (iVar15 == 0)) {
      xmlAddChild(*(int *)(param_1 + 8),__s);
    }
    puVar6 = (undefined4 *)(param_6 + 4);
    piVar5 = (int *)0x0;
    for (iVar13 = 0; iVar13 < param_5; iVar13 = iVar13 + 1) {
      iVar11 = puVar6[-1];
      uVar7 = *puVar6;
      piVar9 = (int *)xmlNewNs(0);
      if (piVar9 != (int *)0x0) {
        if (piVar5 == (int *)0x0) {
          *(int **)((int)__s + 0x30) = piVar9;
        }
        else {
          *piVar5 = (int)piVar9;
        }
        if ((param_4 != 0) && (param_3 == iVar11)) {
          *(int **)((int)__s + 0x24) = piVar9;
        }
        piVar5 = piVar9;
        if ((((*(int *)(param_1 + 0x20) == 0) && (*(int *)(param_1 + 0x68) != 0)) &&
            (*(int *)(param_1 + 0xc) != 0)) &&
           ((iVar11 = *(int *)(param_1 + 8), iVar11 != 0 && (*(int *)(iVar11 + 0x2c) != 0)))) {
          uVar8 = xmlValidateOneNamespace(param_1 + 0x6c,iVar11,__s,param_3,piVar9,uVar7);
          *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar8;
        }
      }
      puVar6 = puVar6 + 2;
    }
    *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
    nodePush(param_1,__s);
    if (iVar15 != 0) {
      if (*(int *)(iVar15 + 4) == 1) {
        xmlAddChild();
      }
      else {
        xmlAddSibling(iVar15,__s);
      }
    }
    if ((param_8 != 0) && (-1 < *(int *)(param_1 + 0x114) << 0x1d)) {
      param_7 = param_7 - param_8;
    }
    if ((param_4 != 0) && (*(int *)((int)__s + 0x24) == 0)) {
      iVar15 = xmlSearchNs(*(undefined4 *)(param_1 + 8),iVar15,param_3);
      *(int *)((int)__s + 0x24) = iVar15;
      if (iVar15 == 0) {
        iVar15 = xmlStrEqual(param_3,&DAT_000a97db);
        if (iVar15 != 0) {
          uVar7 = xmlSearchNs(*(undefined4 *)(param_1 + 8),__s,param_3);
          *(undefined4 *)((int)__s + 0x24) = uVar7;
        }
        if (*(int *)((int)__s + 0x24) == 0) {
          iVar15 = xmlNewNs(__s,0,param_3);
          if (iVar15 == 0) goto LAB_0009bf2e;
          if (param_3 == 0) {
            pcVar12 = "Namespace default prefix was not found\n";
          }
          else {
            pcVar12 = "Namespace prefix %s was not found\n";
          }
          FUN_0009af9c(param_1,0xc9,pcVar12,param_3,0);
        }
      }
    }
    if (0 < param_7) {
      local_78 = param_9;
      do {
        pcVar17 = (char *)*local_78;
        iVar15 = local_78[1];
        pcVar12 = (char *)local_78[3];
        pcVar16 = (char *)local_78[4];
        if (iVar15 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = xmlSearchNs(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),iVar15);
        }
        puVar6 = *(undefined4 **)(param_1 + 0x17c);
        if (puVar6 == (undefined4 *)0x0) {
          if (*(int *)(param_1 + 0x16c) == 0) {
            puVar6 = (undefined4 *)xmlNewNsProp(*(undefined4 *)(param_1 + 0x34),uVar7,pcVar17,0);
          }
          else {
            puVar6 = (undefined4 *)
                     xmlNewNsPropEatName(*(undefined4 *)(param_1 + 0x34),uVar7,pcVar17,0);
          }
          if (puVar6 != (undefined4 *)0x0) goto LAB_0009c07c;
          xmlErrMemory(param_1,"xmlSAX2AttributeNs");
        }
        else {
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          *(undefined4 *)(param_1 + 0x17c) = puVar6[6];
          *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + -1;
          *puVar6 = 0;
          puVar6[1] = uVar2;
          puVar6[2] = uVar3;
          puVar6[3] = uVar4;
          puVar6[4] = 0;
          puVar6[5] = uVar2;
          puVar6[6] = uVar3;
          puVar6[7] = uVar4;
          puVar6[8] = 0;
          puVar6[9] = uVar2;
          puVar6[10] = uVar3;
          puVar6[0xb] = uVar4;
          puVar6[1] = 2;
          puVar6[5] = *(undefined4 *)(param_1 + 0x34);
          puVar6[8] = *(undefined4 *)(param_1 + 8);
          puVar6[9] = uVar7;
          if (*(int *)(param_1 + 0x16c) == 0) {
            uVar7 = xmlStrdup(pcVar17);
            puVar6[2] = uVar7;
          }
          else {
            puVar6[2] = pcVar17;
          }
          iVar13 = *(int *)(*(int *)(param_1 + 0x34) + 0x2c);
          if (iVar13 == 0) {
            *(undefined4 **)(*(int *)(param_1 + 0x34) + 0x2c) = puVar6;
          }
          else {
            do {
              iVar11 = iVar13;
              iVar13 = *(int *)(iVar11 + 0x18);
            } while (*(int *)(iVar11 + 0x18) != 0);
            *(undefined4 **)(iVar11 + 0x18) = puVar6;
            puVar6[7] = iVar11;
          }
          if ((__xmlRegisterCallbacks != 0) &&
             (piVar5 = (int *)__xmlRegisterNodeDefaultValue(), *piVar5 != 0)) {
            puVar10 = (undefined4 *)__xmlRegisterNodeDefaultValue();
            (*(code *)*puVar10)(puVar6);
          }
LAB_0009c07c:
          if (*(int *)(param_1 + 0x10) == 0) {
            if (*(int *)(param_1 + 0x20) == 0) {
              iVar13 = (int)pcVar16 - (int)pcVar12;
              if (*pcVar16 != '\0') goto LAB_0009c09a;
              iVar13 = xmlStringLenGetNodeList(*(undefined4 *)(param_1 + 8),pcVar12,iVar13);
              puVar6[3] = iVar13;
              while (iVar13 != 0) {
                uVar7 = puVar6[8];
                *(undefined4 **)(iVar13 + 0x14) = puVar6;
                *(undefined4 *)(iVar13 + 0x20) = uVar7;
                iVar11 = *(int *)(iVar13 + 0x18);
                if (iVar11 == 0) {
                  puVar6[4] = iVar13;
                }
                iVar13 = iVar11;
              }
              goto LAB_0009c10e;
            }
            if (pcVar12 != (char *)0x0) goto LAB_0009c1a8;
LAB_0009c2e2:
            if (-1 < *(int *)(param_1 + 0x114) << 0x1c) {
              if (*(int *)(param_1 + 0x10) == 0) {
                if (*(int *)(param_1 + 0x60) != 2) goto LAB_0009c2fa;
              }
              else if (*(int *)(param_1 + 0xd8) == 0) {
LAB_0009c2fa:
                if (((iVar15 == *(int *)(param_1 + 0x138)) && (*pcVar17 == 'i')) &&
                   ((pcVar17[1] == 'd' && (pcVar17[2] == '\0')))) {
                  iVar11 = xmlStrndup(pcVar12,(int)pcVar16 - (int)pcVar12);
                  iVar15 = xmlValidateNCName(iVar11,1);
                  if (iVar15 != 0) {
                    FUN_0009af10(param_1,0x21b,"xml:id : attribute value %s is not an NCName\n",
                                 iVar11,0);
                  }
                }
                else {
                  iVar15 = xmlIsID(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),
                                   puVar6);
                  if (iVar15 == 0) {
                    iVar15 = xmlIsRef(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),
                                      puVar6);
                    if (iVar15 != 0) {
                      iVar11 = xmlStrndup(pcVar12,(int)pcVar16 - (int)pcVar12);
                      xmlAddRef(param_1 + 0x6c,*(undefined4 *)(param_1 + 8),iVar11,puVar6);
                      goto LAB_0009c160;
                    }
                    goto LAB_0009c0ea;
                  }
                  iVar11 = xmlStrndup(pcVar12,(int)pcVar16 - (int)pcVar12);
                }
                xmlAddID(param_1 + 0x6c,*(undefined4 *)(param_1 + 8),iVar11,puVar6);
                goto LAB_0009c160;
              }
            }
          }
          else {
            if (pcVar12 != (char *)0x0) {
LAB_0009c1a8:
              iVar13 = (int)pcVar16 - (int)pcVar12;
LAB_0009c09a:
              iVar13 = FUN_0009bbe4(param_1,pcVar12,iVar13);
              puVar6[3] = iVar13;
              puVar6[4] = iVar13;
              if (iVar13 != 0) {
                uVar7 = puVar6[8];
                *(undefined4 **)(iVar13 + 0x14) = puVar6;
                *(undefined4 *)(iVar13 + 0x20) = uVar7;
              }
            }
LAB_0009c10e:
            if ((((*(int *)(param_1 + 0x20) != 0) || (*(int *)(param_1 + 0x68) == 0)) ||
                (*(int *)(param_1 + 0xc) == 0)) ||
               ((*(int *)(param_1 + 8) == 0 || (*(int *)(*(int *)(param_1 + 8) + 0x2c) == 0))))
            goto LAB_0009c2e2;
            iVar13 = param_1 + 0x6c;
            if (*(int *)(param_1 + 0x10) == 0) {
              pcVar14 = pcVar12;
              do {
                if (pcVar16 <= pcVar14) goto LAB_0009c1ec;
                cVar1 = *pcVar14;
                pcVar14 = pcVar14 + 1;
              } while (cVar1 != '&');
              *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
              iVar11 = xmlStringLenDecodeEntities
                                 (param_1,pcVar12,(int)pcVar16 - (int)pcVar12,1,0,0,0);
              *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
              if (iVar11 == 0) {
LAB_0009c1ec:
                if (*pcVar16 == '\0') {
                  uVar8 = xmlValidateOneAttribute
                                    (iVar13,*(undefined4 *)(param_1 + 8),
                                     *(undefined4 *)(param_1 + 0x34),puVar6,pcVar12);
                  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar8;
                  goto LAB_0009c0ea;
                }
                goto LAB_0009c140;
              }
              if (*(int *)(param_1 + 0x160) != 0) {
                pcVar12 = (char *)xmlBuildQName(pcVar17,iVar15,acStack_5c,0x32);
                if (pcVar12 != (char *)0x0) {
                  *(undefined4 *)(param_1 + 0x90) = 1;
                  iVar15 = xmlValidCtxtNormalizeAttributeValue
                                     (iVar13,*(undefined4 *)(param_1 + 8),
                                      *(undefined4 *)(param_1 + 0x34),pcVar12,iVar11);
                  if (*(int *)(param_1 + 0x90) != 1) {
                    *(undefined4 *)(param_1 + 100) = 0;
                  }
                  if ((pcVar12 != acStack_5c) && (pcVar17 != pcVar12)) {
                    (*xmlFree)(pcVar12);
                  }
                  if (iVar15 != 0) {
                    (*xmlFree)(iVar11);
                    iVar11 = iVar15;
                  }
                }
              }
              uVar8 = xmlValidateOneAttribute
                                (iVar13,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34)
                                 ,puVar6,iVar11);
              *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar8;
            }
            else {
LAB_0009c140:
              iVar11 = xmlStrndup(pcVar12,(int)pcVar16 - (int)pcVar12);
              uVar8 = xmlValidateOneAttribute
                                (iVar13,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34)
                                 ,puVar6,iVar11);
              *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar8;
LAB_0009c160:
              if (iVar11 == 0) goto LAB_0009c0ea;
            }
            (*xmlFree)(iVar11);
          }
        }
LAB_0009c0ea:
        local_78 = local_78 + 5;
      } while (local_78 != param_9 + param_7 * 5);
    }
    if ((*(int *)(param_1 + 0x68) != 0) && (*(int *)(param_1 + 0x88) == -0x5432edcc)) {
      iVar15 = xmlValidateDtdFinal(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
      if (iVar15 < 1) {
        *(undefined4 *)(param_1 + 100) = 0;
        if (iVar15 != 0) {
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
      }
      uVar8 = xmlValidateRoot(param_1 + 0x6c,*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) & uVar8;
      *(undefined4 *)(param_1 + 0x88) = 0xabcd1235;
    }
  }
  return;
}
