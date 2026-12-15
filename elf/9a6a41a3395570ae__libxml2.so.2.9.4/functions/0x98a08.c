// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDocGetRootElement、xmlStrEqual、FUN_0008ca64、FUN_0008dcbc、__xmlSimpleError，使用字符串 "in_memory_buffer"，并访问全局量 LAB_00098c06，根据条件分支处理。
// 名称：FUN_00098a08
// 地址：0x98a08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_00098a08(int param_1,int param_2,char *param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8,int param_9,undefined4 *param_10)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
  bool bVar17;

  iVar8 = 0;
  *param_10 = 0;
  if (param_2 == 0) {
    piVar12 = (int *)0x0;
    piVar13 = (int *)0x0;
joined_r0x00098a68:
    if (param_4 != 0) {
      if (*(int *)(param_4 + 0x48) == 0) {
        iVar8 = xmlDocGetRootElement(param_4);
        if (iVar8 == 0) {
          bVar2 = true;
          param_3 = "in_memory_buffer";
          goto LAB_00098c06;
        }
        if (param_1 != 0) {
          bVar2 = true;
          param_3 = "in_memory_buffer";
          iVar5 = iVar8;
          goto LAB_00098a96;
        }
        bVar2 = true;
        param_3 = "in_memory_buffer";
LAB_00098c86:
        if (((*(int *)(iVar8 + 0x24) != 0) &&
            (iVar5 = xmlStrEqual(*(undefined4 *)(iVar8 + 8),"schema"), iVar5 != 0)) &&
           (iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar8 + 0x24) + 8),
                                "http://www.w3.org/2001/XMLSchema"), iVar5 != 0)) {
          iVar8 = FUN_0008ca64(param_1 + 0x50,iVar8,"targetNamespace");
          if (piVar13 == (int *)0x0) {
            iVar5 = **(int **)(param_1 + 0x1c);
            if (iVar5 == 0) {
              FUN_0008dcbc(param_1,"xmlSchemaBucketCreate","no main schema on constructor");
              goto LAB_00098de6;
            }
            piVar13 = (int *)(*xmlMalloc)(0x38);
            if (piVar13 == (int *)0x0) {
              __xmlSimpleError(0x10,2,0,0,"allocating schema bucket");
              goto LAB_00098de6;
            }
            iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            iVar16 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            piVar13[1] = 0;
            piVar13[2] = iVar7;
            piVar13[3] = iVar16;
            piVar13[4] = iVar1;
            piVar13[5] = 0;
            piVar13[6] = iVar7;
            piVar13[7] = iVar16;
            piVar13[8] = iVar1;
            piVar13[9] = 0;
            piVar13[10] = iVar7;
            piVar13[0xb] = iVar16;
            piVar13[0xc] = iVar1;
            piVar13[0xc] = 0;
            piVar13[0xd] = iVar7;
            *piVar13 = param_2;
            piVar13[4] = iVar8;
            iVar7 = FUN_0008baf0();
            piVar13[0xb] = iVar7;
            if (iVar7 != 0) {
              iVar7 = FUN_0008baf0();
              piVar13[0xc] = iVar7;
              if (iVar7 != 0) {
                iVar7 = *(int *)(param_1 + 0x1c);
                if ((*(int *)(iVar7 + 0xc) == 0) || (*(int *)(*(int *)(iVar7 + 0xc) + 4) < 1)) {
                  if (param_2 - 2U < 2) {
                    FUN_0008dcbc(param_1,"xmlSchemaBucketCreate",
                                 "first bucket but it\'s an include or redefine");
                    FUN_00098964(piVar13);
                    goto LAB_00098de6;
                  }
                  *piVar13 = 0;
                  *(int **)(iVar7 + 4) = piVar13;
                  piVar13[0xd] = iVar5;
                  *(int *)(iVar5 + 4) = iVar8;
LAB_00098f10:
                  iVar7 = *(int *)(iVar5 + 0x30);
                  if (iVar7 == 0) {
                    iVar7 = xmlHashCreateDict(5,*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
                    *(int *)(iVar5 + 0x30) = iVar7;
                    if (iVar7 == 0) {
LAB_00099088:
                      FUN_00098964(piVar13);
                      goto LAB_00098de6;
                    }
                  }
                  if (iVar8 == 0) {
                    iVar5 = xmlHashAddEntry(iVar7,&DAT_000d3054,piVar13);
                  }
                  else {
                    iVar5 = xmlHashAddEntry(iVar7,iVar8,piVar13);
                  }
                  if (iVar5 != 0) {
                    FUN_0008dcbc(param_1,"xmlSchemaBucketCreate",
                                 "failed to add the schema bucket to the hash");
                    FUN_00098964(piVar13);
                    goto LAB_00098de6;
                  }
                }
                else {
                  if (param_2 == 0) {
                    FUN_0008dcbc(param_1,"xmlSchemaBucketCreate",
                                 "main bucket but it\'s not the first one");
                    FUN_00098964(piVar13);
                    goto LAB_00098de6;
                  }
                  if (param_2 == 1) {
                    iVar7 = FUN_0008ca08(param_1);
                    piVar13[0xd] = iVar7;
                    if (iVar7 != 0) {
                      *(int *)(iVar7 + 4) = iVar8;
                      goto LAB_00098f10;
                    }
                    goto LAB_00099088;
                  }
                  puVar10 = *(uint **)(iVar7 + 0x10);
                  iVar7 = *(int *)(iVar5 + 0x40);
                  if (1 < *puVar10) {
                    puVar10 = (uint *)puVar10[0xd];
                  }
                  piVar13[0xd] = (int)puVar10;
                  if (iVar7 == 0) {
                    iVar7 = FUN_0008baf0();
                    *(int *)(iVar5 + 0x40) = iVar7;
                    if (iVar7 == 0) goto LAB_00099088;
                  }
                  FUN_0008a5d4(iVar7,piVar13);
                }
                iVar5 = FUN_0008a5d4(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),piVar13);
                if (iVar5 == -1) goto LAB_00098de6;
                goto LAB_00098dfe;
              }
            }
            (*xmlFree)(piVar13);
LAB_00098de6:
            if (!bVar2) {
              xmlFreeDoc(param_4);
              return 0xffffffff;
            }
            return 0xffffffff;
          }
LAB_00098dfe:
          piVar13[2] = (int)param_3;
          piVar13[5] = param_4;
          piVar13[3] = iVar8;
          piVar13[4] = iVar8;
          piVar13[7] = 1;
          if (bVar2) {
            piVar13[10] = 1;
          }
          goto LAB_00098e14;
        }
        FUN_00091450(param_1,0x6ec,param_7,0,"The XML document \'%s\' is not a schema document",
                     param_3,0,0,0);
      }
      else {
        bVar2 = true;
        param_3 = (char *)xmlDictLookup(*(undefined4 *)(param_1 + 0x50),*(int *)(param_4 + 0x48),
                                        0xffffffff);
LAB_00098a84:
        iVar8 = xmlDocGetRootElement(param_4);
        if (iVar8 != 0) {
          iVar5 = iVar8;
LAB_00098a96:
          do {
            iVar7 = *(int *)(iVar5 + 4);
joined_r0x00098a9c:
            iVar16 = iVar5;
            if (iVar7 != 3) {
              if (iVar7 == 1 || iVar7 == 4) goto LAB_00098aa8;
LAB_00098c54:
              iVar7 = *(int *)(iVar5 + 0x18);
              if (iVar7 != 0) goto LAB_00098b0e;
              goto LAB_00098c68;
            }
            if (((*(int *)(iVar5 + 0x28) != 0) && (iVar7 = FUN_0008b5c8(), iVar7 == 0)) ||
               (iVar7 = xmlNodeGetSpacePreserve(iVar5), iVar7 == 1)) {
LAB_00098aa8:
              iVar7 = *(int *)(iVar5 + 0xc);
              if (iVar7 != 0) {
                uVar3 = *(uint *)(iVar7 + 4);
                bVar17 = 0x10 < uVar3;
                if (uVar3 != 0x11) {
                  bVar17 = uVar3 != 5;
                }
                if (bVar17 && (uVar3 != 0x11 && uVar3 != 6)) goto LAB_00098cdc;
              }
              iVar16 = *(int *)(iVar5 + 0x18);
              if (iVar16 == 0) goto LAB_00098cd0;
              iVar7 = *(int *)(iVar16 + 4);
              iVar5 = iVar16;
              goto joined_r0x00098a9c;
            }
            iVar7 = *(int *)(iVar5 + 0xc);
            if (iVar7 == 0) goto LAB_00098c54;
            uVar3 = *(uint *)(iVar7 + 4);
            bVar17 = 0x10 < uVar3;
            if (uVar3 != 0x11) {
              bVar17 = uVar3 != 5;
            }
            if (bVar17 && (uVar3 != 0x11 && uVar3 != 6)) goto LAB_00098b0e;
            iVar7 = *(int *)(iVar5 + 0x18);
            if (iVar7 != 0) goto LAB_00098b0e;
LAB_00098cd0:
LAB_00098c68:
            do {
              iVar5 = *(int *)(iVar5 + 0x14);
              if (iVar5 == iVar8 || iVar5 == 0) {
                if (iVar16 != 0) {
                  xmlUnlinkNode();
                  xmlFreeNode(iVar16);
                }
                goto LAB_00098c86;
              }
              iVar7 = *(int *)(iVar5 + 0x18);
            } while (iVar7 == 0);
            iVar5 = iVar16;
            if (iVar16 == 0) {
LAB_00098cdc:
              iVar5 = iVar7;
            }
            else {
LAB_00098b0e:
              xmlUnlinkNode(iVar5);
              xmlFreeNode(iVar5);
              iVar5 = iVar7;
            }
          } while( true );
        }
LAB_00098c06:
        FUN_00091450(param_1,0x6df,param_7,0,"The document \'%s\' has no document element",param_3,0
                     ,0,0);
      }
      if ((!bVar2) && (xmlFreeDoc(param_4), piVar13 != (int *)0x0)) {
        piVar13[5] = 0;
      }
LAB_00098c2c:
      return *(undefined4 *)(param_1 + 0x10);
    }
    if (param_5 == 0 && param_3 == (char *)0x0) {
      FUN_0008b0a8(param_1,0,0x6de,
                   "No information for parsing was provided with the given schema parser context.\n"
                   ,0,0);
      return 0xffffffff;
    }
    iVar8 = xmlNewParserCtxt();
    if (iVar8 == 0) {
      pcVar14 = "xmlSchemaGetDoc, allocating a parser context";
LAB_00098f98:
      __xmlSimpleError(0x10,2,0,0,pcVar14);
      return 0xffffffff;
    }
    if ((*(int *)(param_1 + 0x50) != 0) && (*(int *)(iVar8 + 0x128) != 0)) {
      xmlDictFree();
      *(undefined4 *)(iVar8 + 0x128) = *(undefined4 *)(param_1 + 0x50);
      xmlDictReference();
    }
    if (param_3 == (char *)0x0) {
      param_4 = xmlCtxtReadMemory(iVar8,param_5,param_6,0,0,2);
      if (param_4 != 0) {
        param_3 = "in_memory_buffer";
        uVar15 = xmlStrdup();
        *(undefined4 *)(param_4 + 0x48) = uVar15;
        goto LAB_00098b6e;
      }
      param_3 = "in_memory_buffer";
    }
    else {
      param_4 = xmlCtxtReadFile(iVar8,param_3,0,2);
      if (param_4 != 0) {
LAB_00098b6e:
        bVar2 = false;
        xmlFreeParserCtxt(iVar8);
        goto LAB_00098a84;
      }
    }
    piVar6 = (int *)xmlGetLastError();
    if ((piVar6 == (int *)0x0) || (*piVar6 != 8)) {
      FUN_00091450(param_1,0xbfb,param_7,0,"Failed to parse the XML resource \'%s\'",param_3,0,0,0);
      xmlFreeParserCtxt(iVar8);
      goto LAB_00098c2c;
    }
    xmlFreeParserCtxt(iVar8);
    if (piVar13 == (int *)0x0) goto LAB_00098bf0;
    piVar13[2] = (int)param_3;
    piVar13[7] = 0;
LAB_00098e14:
    if (param_2 < 2) {
      piVar13[9] = piVar13[9] + 1;
    }
    piVar6 = piVar13;
    if (piVar12 == (int *)0x0) goto LAB_00098bf0;
  }
  else {
    piVar12 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
    if ((piVar12 == (int *)0x0) || (piVar12[1] < 1)) {
      piVar12 = (int *)0x0;
      piVar13 = piVar12;
      goto joined_r0x00098a68;
    }
    uVar15 = *(undefined4 *)(&DAT_000d9c1c + param_2 * 4);
    if (param_3 == (char *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(*piVar12 + -4);
      do {
        puVar4 = puVar4 + 1;
        piVar13 = (int *)*puVar4;
        iVar8 = iVar8 + 1;
        if (param_3 == (char *)piVar13[2]) {
          piVar6 = piVar13;
          if (*(int **)(*(int *)(param_1 + 0x1c) + 0x10) != piVar13) goto LAB_00098b84;
          FUN_00091450(param_1,uVar15,param_7,0,"The schema must not import/include/redefine itself"
                       ,0,0,0,0);
          goto LAB_00098bf0;
        }
      } while (piVar12[1] != iVar8);
      piVar6 = (int *)0x0;
    }
LAB_00098b84:
    piVar12 = (int *)(*xmlMalloc)(0x10);
    if (piVar12 == (int *)0x0) {
      pcVar14 = "allocating schema relation";
      goto LAB_00098f98;
    }
    *piVar12 = 0;
    piVar12[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    piVar12[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    piVar12[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar8 = *(int *)(param_1 + 0x1c);
    iVar5 = *(int *)(iVar8 + 0x10);
    puVar4 = *(undefined4 **)(iVar5 + 0x18);
    if (puVar4 == (undefined4 *)0x0) {
      *(int **)(iVar5 + 0x18) = piVar12;
    }
    else {
      do {
        puVar9 = puVar4;
        puVar4 = (undefined4 *)*puVar9;
      } while (puVar4 != (undefined4 *)0x0);
      *puVar9 = piVar12;
    }
    piVar12[1] = param_2;
    piVar13 = piVar6;
    if (param_2 == 1) {
      piVar12[2] = param_9;
      if (param_3 == (char *)0x0) goto LAB_00098bf0;
      if (piVar6 != (int *)0x0) {
        if ((piVar6[9] == 0) && (iVar8 = xmlStrEqual(param_3,piVar6[2]), iVar8 == 0)) {
          FUN_00091450(param_1,0xc0a,param_7,0,
                       "The schema document \'%s\' cannot be imported, since it was already included or redefined"
                       ,param_3,0,0,0);
          goto LAB_00098bf0;
        }
        goto LAB_00098bec;
      }
      piVar11 = *(int **)(iVar8 + 0xc);
      iVar8 = piVar11[1];
      if (0 < iVar8) {
        puVar4 = (undefined4 *)(*piVar11 + -4);
        iVar5 = 0;
        do {
          puVar4 = puVar4 + 1;
          piVar13 = (int *)*puVar4;
          iVar5 = iVar5 + 1;
          iVar7 = piVar13[5];
          if ((((iVar7 != 0) || (piVar13[2] == 0)) && (param_9 == piVar13[3])) && (piVar13[9] != 0))
          {
            iVar8 = piVar13[2];
            piVar12[3] = (int)piVar13;
            if (iVar8 != 0) {
              iVar8 = xmlStrEqual(param_3);
              if (iVar8 == 0) {
                FUN_0008d2a4(param_1,0xc0b,param_7,0,
                             "Skipping import of schema located at \'%s\' for the namespace \'%s\', since this namespace was already imported with the schema located at \'%s\'"
                             ,param_3,param_9,piVar13[2]);
              }
              goto LAB_00098bf0;
            }
            piVar13[2] = (int)param_3;
            if (iVar7 != 0) {
              FUN_0008dcbc(param_1,"xmlSchemaAddSchemaDoc",
                           "trying to load a schema doc, but a doc is already assigned to the schema bucket"
                          );
              return 0xffffffff;
            }
            break;
          }
          piVar13 = piVar6;
        } while (iVar8 != iVar5);
      }
      goto joined_r0x00098a68;
    }
    if (piVar6 == (int *)0x0) goto joined_r0x00098a68;
    if (piVar6[9] != 0) {
      if (param_3 == (char *)0x0) {
        param_3 = "in_memory_buffer";
      }
      iVar8 = xmlStrEqual(param_3,piVar6[2]);
      if (iVar8 == 0) {
        FUN_00091450(param_1,uVar15,param_7,0,
                     "The schema document \'%s\' cannot be included or redefined, since it was already imported"
                     ,param_3,0,0,0);
        goto LAB_00098bf0;
      }
    }
    if ((piVar6[3] == 0) && (piVar6[4] != param_8)) {
      piVar6 = *(int **)(*(int *)(param_1 + 0x1c) + 0xc);
      iVar8 = piVar6[1];
      if (iVar8 < 1) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*piVar6 + -4);
        iVar5 = 0;
        do {
          piVar6 = piVar6 + 1;
          iVar7 = *piVar6;
          iVar5 = iVar5 + 1;
          if (((*(int *)(iVar7 + 0xc) == 0) && (*(char **)(iVar7 + 8) == param_3)) &&
             (param_8 == *(int *)(iVar7 + 0x10))) {
            piVar12[3] = iVar7;
            goto LAB_00098bf0;
          }
        } while (iVar8 != iVar5);
        piVar13 = (int *)0x0;
      }
      goto joined_r0x00098a68;
    }
  }
LAB_00098bec:
  piVar12[3] = (int)piVar6;
  piVar13 = piVar6;
LAB_00098bf0:
  *param_10 = piVar13;
  return 0;
}
