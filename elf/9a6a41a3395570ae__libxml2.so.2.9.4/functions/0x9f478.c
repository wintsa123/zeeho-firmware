// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0008dcbc、xmlDictLookup、FUN_0008d2a4、FUN_0008caa0、FUN_00098a08，使用字符串 "xmlSchemaValidateElem"，并访问全局量 LAB_0009f6ec，按多分支选择处理路径。
// 名称：FUN_0009f478
// 地址：0x9f478
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0009f478(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  char *pcVar19;
  undefined4 uVar20;
  code *pcVar21;
  char *pcVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int unaff_r10;
  undefined4 uVar26;
  int *local_8c;
  int local_84;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  int *local_60 [15];

  if ((*(int *)(param_1 + 0xb0) != -1) && (*(int *)(param_1 + 0xb0) <= *(int *)(param_1 + 0x60))) {
    FUN_0008dcbc(param_1,"xmlSchemaValidateElem","in skip-state");
    return -1;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    iVar9 = *(int *)(param_1 + 0xa8);
    if (0 < iVar9) {
      piVar12 = (int *)(*(int *)(param_1 + 0xa4) + -4);
      iVar23 = 0;
      piVar4 = piVar12;
      do {
        piVar4 = piVar4 + 1;
        iVar25 = *piVar4;
        iVar23 = iVar23 + 1;
        iVar17 = *(int *)(iVar25 + 0x30);
        if (iVar17 == 3) goto LAB_0009f6ec;
      } while (iVar9 != iVar23);
      iVar23 = 0;
LAB_0009fb6a:
      piVar12 = piVar12 + 1;
      iVar25 = *piVar12;
      iVar23 = iVar23 + 1;
      if (*(int *)(iVar25 + 0x30) != 4) goto LAB_0009fb66;
      iVar17 = 4;
LAB_0009f6ec:
      iVar9 = 0;
      local_8c = (int *)0x0;
      cVar1 = **(char **)(iVar25 + 0x14);
      pcVar22 = *(char **)(iVar25 + 0x14);
      do {
        pcVar19 = pcVar22;
        if (iVar17 == 3) {
          while( true ) {
            bVar3 = cVar1 - 9;
            pcVar22 = pcVar19;
            if (0x17 < bVar3) break;
            if (-1 < (int)((0x800013U >> (uint)bVar3) << 0x1f)) goto LAB_0009f894;
            cVar1 = pcVar19[1];
            pcVar19 = pcVar19 + 1;
          }
          if (cVar1 != '\0') {
LAB_0009f894:
            do {
              if ((bVar3 < 0x18) && ((int)((0x800013U >> (uint)bVar3) << 0x1f) < 0)) break;
              pcVar22 = pcVar22 + 1;
              bVar3 = *pcVar22 - 9;
            } while (*pcVar22 != '\0');
            if (pcVar22 != pcVar19) {
              local_8c = (int *)xmlDictLookup(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x3c),
                                              pcVar19,(int)pcVar22 - (int)pcVar19);
              cVar1 = *pcVar22;
              goto joined_r0x0009f71c;
            }
          }
          goto LAB_0009f810;
        }
joined_r0x0009f71c:
        while( true ) {
          bVar3 = cVar1 - 9;
          pcVar19 = pcVar22;
          if (0x17 < bVar3) break;
          if (-1 < (int)((0x800013U >> (uint)bVar3) << 0x1f)) goto LAB_0009f74a;
          pcVar22 = pcVar22 + 1;
          cVar1 = *pcVar22;
        }
        if (cVar1 == '\0') {
LAB_0009f804:
          if (*(int *)(iVar25 + 0x30) == 3) {
            FUN_0008d2a4(param_1,0x757,*(undefined4 *)(iVar25 + 4),0,
                         "The value must consist of tuples: the target namespace name and the document\'s URI"
                         ,0,0,0);
          }
LAB_0009f810:
          iVar23 = 0;
          if (iVar9 != 0) goto LAB_0009f81a;
          break;
        }
LAB_0009f74a:
        do {
          if ((bVar3 < 0x18) && ((int)((0x800013U >> (uint)bVar3) << 0x1f) < 0)) break;
          pcVar19 = pcVar19 + 1;
          bVar3 = *pcVar19 - 9;
        } while (*pcVar19 != '\0');
        if (pcVar22 == pcVar19) goto LAB_0009f804;
        iVar23 = xmlDictLookup(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x3c),pcVar22,
                               (int)pcVar19 - (int)pcVar22);
        unaff_r10 = *(int *)(param_1 + 0x14);
        iVar17 = *(int *)(iVar25 + 4);
        local_60[0] = (int *)0x0;
        if (unaff_r10 == 0) goto LAB_0009fcf0;
        iVar5 = *(int *)(param_1 + 0x58);
        if (iVar5 == 0) {
          FUN_0008dcbc(param_1,"xmlSchemaAssembleByLocation","no parser context available");
          goto LAB_0009fcf0;
        }
        if (*(int *)(iVar5 + 0x1c) == 0) {
          FUN_0008dcbc(iVar5,"xmlSchemaAssembleByLocation","no constructor");
          goto LAB_0009fcf0;
        }
        if ((iVar23 != 0) && (iVar17 != 0)) {
          iVar23 = FUN_0008caa0(*(undefined4 *)(iVar5 + 0x50),iVar23,iVar17);
        }
        iVar9 = FUN_00098a08(iVar5,1,iVar23,0,0,0,iVar17,0,local_8c,local_60);
        if (iVar9 == 0) {
          if (local_60[0] == (int *)0x0) {
            FUN_0008d2a4(param_1,0x757,iVar17,0,
                         "The document at location \'%s\' could not be acquired",iVar23,0,0);
          }
          else {
            if (*(int *)(*(int *)(iVar5 + 0x1c) + 0x10) == 0) {
              *(int **)(*(int *)(iVar5 + 0x1c) + 0x10) = local_60[0];
            }
            if ((local_60[0][5] != 0) && (local_60[0][8] == 0)) {
              *(int *)(iVar5 + 0x30) = local_60[0][5];
              *(undefined4 *)(iVar5 + 0x10) = 0;
              *(undefined4 *)(iVar5 + 0x14) = 0;
              iVar9 = FUN_0009e568(iVar5,unaff_r10);
              if (iVar9 == -1) {
                *(undefined4 *)(iVar5 + 0x30) = 0;
                goto LAB_0009fcf0;
              }
              iVar23 = *(int *)(iVar5 + 0x14);
              if (iVar9 == 0) {
                if (iVar23 == 0) goto LAB_0009f82a;
                iVar9 = *(int *)(iVar5 + 0x10);
LAB_0009f8cc:
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar23;
              }
              else {
                if (iVar23 != 0) goto LAB_0009f8cc;
LAB_0009f82a:
                FUN_0009cdac(iVar5,local_60[0]);
                iVar9 = *(int *)(iVar5 + 0x10);
                if ((iVar9 != 0) && (*(int *)(param_1 + 0x34) == 0)) {
                  *(int *)(param_1 + 0x34) = iVar9;
                }
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + *(int *)(iVar5 + 0x14);
              }
              *(undefined4 *)(iVar5 + 0x30) = 0;
              goto LAB_0009f848;
            }
          }
        }
        else {
LAB_0009f848:
          if (iVar9 == -1) {
LAB_0009fcf0:
            FUN_0008dcbc(param_1,"xmlSchemaAssembleByXSI","assembling schemata");
            return -1;
          }
        }
        cVar1 = *pcVar19;
        if (cVar1 == '\0') goto LAB_0009f810;
        iVar17 = *(int *)(iVar25 + 0x30);
        pcVar22 = pcVar19;
      } while( true );
    }
LAB_0009fb78:
    xmlHashScan(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x30),&LAB_0008a718_1,param_1);
  }
  iVar9 = *(int *)(param_1 + 0x60);
  if (0 < iVar9) {
    iVar17 = *(int *)(*(int *)(param_1 + 100) + (iVar9 + 0x3fffffff) * 4);
    uVar14 = *(uint *)(iVar17 + 0x20);
    if ((int)(uVar14 << 0x1a) < 0) {
      uVar14 = uVar14 ^ 0x20;
      *(uint *)(iVar17 + 0x20) = uVar14;
    }
    if ((uVar14 & 4) != 0) {
      *(int *)(param_1 + 0x6c) = iVar17;
      pcVar22 =
      "Neither character nor element content is allowed, because the element was \'nilled\'";
      iVar9 = 0x738;
LAB_0009fa18:
      FUN_00091450(param_1,iVar9,0,0,pcVar22,0,0,0,0);
      iVar23 = *(int *)(param_1 + 0x60);
      iVar25 = *(int *)(*(int *)(param_1 + 100) + iVar23 * 4);
      uVar14 = *(uint *)(iVar25 + 0x20);
      *(int *)(param_1 + 0x6c) = iVar25;
      *(uint *)(iVar25 + 0x20) = uVar14 | 0x200;
      *(uint *)(iVar17 + 0x20) = *(uint *)(iVar17 + 0x20) | 0x100;
      goto LAB_0009f81a;
    }
    piVar4 = *(int **)(iVar17 + 0x1c);
    if (piVar4[0x16] == 0x2d) {
      iVar9 = *(int *)(param_1 + 0x6c);
      uVar10 = FUN_0008ab34(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar9 + 0xc),
                            *(undefined4 *)(iVar9 + 0x10));
      iVar23 = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(iVar9 + 0x2c) = uVar10;
      piVar4 = *(int **)(iVar23 + 0x2c);
      if (piVar4 != (int *)0x0) {
        if (*(int *)(param_1 + 0xb0) == *(int *)(param_1 + 0x60)) {
          return 0;
        }
        goto LAB_0009f514;
      }
      if (0 < *(int *)(param_1 + 0xa8)) {
        piVar4 = (int *)(*(int *)(param_1 + 0xa4) + -4);
        iVar9 = 0;
        do {
          piVar4 = piVar4 + 1;
          iVar17 = *piVar4;
          iVar9 = iVar9 + 1;
          if (*(int *)(iVar17 + 0x30) == 1) {
            *(undefined4 *)(iVar23 + 0x1c) = 0;
            iVar9 = FUN_0009cbc4(param_1,iVar17,(undefined4 *)(iVar23 + 0x1c));
            if (iVar9 == 0) goto LAB_0009f984;
            if (iVar9 != -1) goto LAB_0009f93a;
            FUN_0008dcbc(param_1,"xmlSchemaValidateChildElem",
                         "calling xmlSchemaProcessXSIType() to process the attribute \'xsi:nil\'");
            goto LAB_0009fdda;
          }
        } while (*(int *)(param_1 + 0xa8) != iVar9);
      }
      uVar10 = xmlSchemaGetBuiltInType(0x2d);
      iVar9 = *(int *)(param_1 + 0x60);
      *(undefined4 *)(iVar23 + 0x1c) = uVar10;
      goto switchD_0009f4e4_caseD_5;
    }
    switch(piVar4[0xd]) {
    case 1:
      *(int *)(param_1 + 0x6c) = iVar17;
      pcVar22 = "Element content is not allowed, because the content type is empty";
      iVar9 = 0x731;
      goto LAB_0009fa18;
    case 2:
    case 3:
      local_68 = 10;
      if (piVar4[0x1b] == 0) {
        FUN_0008dcbc(param_1,"xmlSchemaValidateChildElem",
                     "type has elem content but no content model");
        goto LAB_0009fdda;
      }
      if ((int)(uVar14 << 0x17) < 0) {
        FUN_0008dcbc(param_1,"xmlSchemaValidateChildElem",
                     "validating elem, but elem content is already invalid");
        goto LAB_0009fdda;
      }
      iVar9 = *(int *)(iVar17 + 0x3c);
      if (iVar9 == 0) {
        iVar9 = xmlRegNewExecCtxt(piVar4[0x1b],&LAB_0008a378_1,param_1);
        if (iVar9 == 0) {
          FUN_0008dcbc(param_1,"xmlSchemaValidateChildElem","failed to create a regex context");
          goto LAB_0009fdda;
        }
        *(int *)(iVar17 + 0x3c) = iVar9;
      }
      iVar23 = xmlRegExecPushString2
                         (iVar9,*(undefined4 *)(*(int *)(param_1 + 0x6c) + 0xc),
                          *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x10));
      if (*(int *)(param_1 + 0x34) == 0x71a) {
        FUN_0008dcbc(param_1,"xmlSchemaValidateChildElem","calling xmlRegExecPushString2()");
        goto LAB_0009fdda;
      }
      if (iVar23 < 0) {
        xmlRegExecErrInfo(iVar9,0,&local_68,&uStack_64,local_60,auStack_6c);
        FUN_0008cd6c(param_1,0x74f,0,0,"This element is not expected",local_68,uStack_64,local_60);
        iVar9 = *(int *)(param_1 + 0x34);
        iVar25 = *(int *)(param_1 + 0x60);
        iVar23 = *(int *)(param_1 + 0x6c);
        goto LAB_0009f920;
      }
LAB_0009f984:
      iVar9 = *(int *)(param_1 + 0x60);
      break;
    case 4:
    case 6:
      iVar9 = *piVar4;
      *(int *)(param_1 + 0x6c) = iVar17;
      if (iVar9 == 5) {
        FUN_00091450(param_1,0x732,0,0,
                     "Element content is not allowed, because the content type is a simple type definition"
                     ,0,0,0,0);
      }
      else {
        FUN_00091450(param_1,0x724,0,0,
                     "Element content is not allowed, because the type definition is simple",0,0,0,0
                    );
      }
      iVar25 = *(int *)(param_1 + 0x60);
      iVar9 = *(int *)(param_1 + 0x34);
      iVar23 = *(int *)(*(int *)(param_1 + 100) + iVar25 * 4);
      *(int *)(param_1 + 0x6c) = iVar23;
LAB_0009f920:
      uVar14 = *(uint *)(iVar23 + 0x20);
      *(int *)(param_1 + 0xb0) = iVar25;
      *(uint *)(iVar23 + 0x20) = uVar14 | 0x200;
      *(uint *)(iVar17 + 0x20) = *(uint *)(iVar17 + 0x20) | 0x100;
      if (iVar9 == 0) {
        return 0;
      }
LAB_0009f93a:
      if (iVar9 < 0) {
LAB_0009fdda:
        FUN_0008dcbc(param_1,"xmlSchemaValidateElem","calling xmlSchemaStreamValidateChildElement()"
                    );
        return -1;
      }
      goto LAB_0009f942;
    }
switchD_0009f4e4_caseD_5:
    if (*(int *)(param_1 + 0xb0) == iVar9) {
      return 0;
    }
    iVar23 = *(int *)(param_1 + 0x6c);
    piVar4 = *(int **)(iVar23 + 0x2c);
    if (piVar4 != (int *)0x0) goto LAB_0009f514;
    local_8c = *(int **)(iVar23 + 0x1c);
    if (local_8c == (int *)0x0) {
      FUN_0008dcbc(param_1,"xmlSchemaValidateElem",
                   "the child element was valid but neither the declaration nor the type was set");
      return -1;
    }
    goto LAB_0009f9a8;
  }
  iVar9 = *(int *)(param_1 + 0x6c);
  uVar10 = FUN_0008ab34(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar9 + 0xc),
                        *(undefined4 *)(iVar9 + 0x10));
  iVar23 = *(int *)(param_1 + 0x6c);
  *(undefined4 *)(iVar9 + 0x2c) = uVar10;
  piVar4 = *(int **)(iVar23 + 0x2c);
  if (piVar4 == (int *)0x0) {
    iVar9 = 0x735;
    FUN_00091450(param_1,0x735,0,0,
                 "No matching global declaration available for the validation root",0,0,0,0);
    iVar23 = *(int *)(param_1 + 0x60);
    goto LAB_0009f81a;
  }
LAB_0009f514:
  piVar12 = piVar4;
  if (*piVar4 == 2) {
    if (piVar4[6] == 1) {
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x60);
      return 0;
    }
    piVar12 = (int *)FUN_0008ab34(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar23 + 0xc),
                                  *(undefined4 *)(iVar23 + 0x10));
    if (piVar12 != (int *)0x0) {
      iVar23 = *(int *)(param_1 + 0x6c);
      *(int **)(iVar23 + 0x2c) = piVar12;
LAB_0009fb20:
      if (*piVar12 == 0xe) goto LAB_0009f51c;
      *(undefined4 *)(iVar23 + 0x2c) = 0;
      local_8c = *(int **)(iVar23 + 0x1c);
LAB_0009fb30:
      if (local_8c != (int *)0x0) goto LAB_0009f9a8;
      *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) | 0x400;
      goto LAB_0009fb52;
    }
    if (piVar4[6] != 3) {
      iVar9 = *(int *)(param_1 + 0xa8);
      if ((iVar9 != 0) && (0 < iVar9)) {
        piVar4 = (int *)(*(int *)(param_1 + 0xa4) + -4);
        iVar23 = 0;
        do {
          piVar4 = piVar4 + 1;
          iVar17 = *piVar4;
          iVar23 = iVar23 + 1;
          if (*(int *)(iVar17 + 0x30) == 1) {
            puVar8 = (undefined4 *)(*(int *)(param_1 + 0x6c) + 0x1c);
            *puVar8 = 0;
            iVar9 = FUN_0009cbc4(param_1,iVar17,puVar8);
            if (iVar9 == -1) {
              FUN_0008dcbc(param_1,"xmlSchemaValidateElemWildcard",
                           "calling xmlSchemaProcessXSIType() to process the attribute \'xsi:nil\'")
              ;
              goto LAB_000a065c;
            }
            iVar23 = *(int *)(param_1 + 0x6c);
            piVar12 = *(int **)(iVar23 + 0x2c);
            goto LAB_0009fb20;
          }
        } while (iVar9 != iVar23);
      }
      iVar9 = *(int *)(param_1 + 0x6c);
      uVar10 = xmlSchemaGetBuiltInType(0x2d);
      iVar23 = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(iVar9 + 0x1c) = uVar10;
      piVar12 = *(int **)(iVar23 + 0x2c);
      goto LAB_0009fb20;
    }
    FUN_00091450(param_1,0x735,0,0,
                 "No matching global element declaration available, but demanded by the strict wildcard"
                 ,0,0,0,0);
    iVar9 = *(int *)(param_1 + 0x34);
    if (iVar9 == 0) {
      iVar23 = *(int *)(param_1 + 0x6c);
      piVar12 = *(int **)(iVar23 + 0x2c);
      goto LAB_0009fb20;
    }
    if (iVar9 < 0) {
LAB_000a065c:
      FUN_0008dcbc(param_1,"xmlSchemaValidateElem","calling xmlSchemaValidateElemWildcard()");
      return -1;
    }
  }
  else {
LAB_0009f51c:
    if ((piVar12[0xc] & 0x10U) == 0) {
      local_8c = (int *)piVar12[7];
      if (local_8c != (int *)0x0) {
        iVar9 = *(int *)(param_1 + 0xa8);
        if ((iVar9 != 0) && (0 < iVar9)) {
          piVar13 = (int *)(*(int *)(param_1 + 0xa4) + -4);
          iVar23 = 0;
          piVar4 = piVar13;
          do {
            piVar4 = piVar4 + 1;
            iVar17 = *piVar4;
            iVar23 = iVar23 + 1;
            if (*(int *)(iVar17 + 0x30) == 2) {
              *(int *)(param_1 + 0x6c) = iVar17;
              uVar10 = xmlSchemaGetBuiltInType(0xf);
              iVar9 = FUN_00091508(param_1,0,uVar10,*(undefined4 *)(iVar17 + 0x14),iVar17 + 0x18,1,0
                                   ,0);
              *(undefined4 *)(param_1 + 0x6c) =
                   *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
              if (iVar9 < 0) {
                FUN_0008dcbc(param_1,"xmlSchemaValidateElemDecl",
                             "calling xmlSchemaVCheckCVCSimpleType() to validate the attribute \'xsi:nil\'"
                            );
                goto LAB_0009fa86;
              }
              if (iVar9 == 0) {
                if ((piVar12[0xc] & 1U) == 0) {
                  uVar10 = 0x737;
                  pcVar22 = "The element is not \'nillable\'";
LAB_0009f5ae:
                  FUN_00091450(param_1,uVar10,0,0,pcVar22,0,0,0,0);
                  goto LAB_0009f5b6;
                }
                iVar9 = xmlSchemaValueGetAsBoolean(*(undefined4 *)(iVar17 + 0x18));
                if (iVar9 == 0) goto LAB_0009f5b6;
                if ((piVar12[0xc] << 0x1c < 0) && (piVar12[0x13] != 0)) {
                  uVar10 = 0x739;
                  pcVar22 =
                  "The element cannot be \'nilled\' because there is a fixed value constraint defined for it"
                  ;
                  goto LAB_0009f5ae;
                }
                iVar23 = *(int *)(param_1 + 0xa4);
                *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) =
                     *(uint *)(*(int *)(param_1 + 0x6c) + 0x20) | 4;
                iVar9 = *(int *)(param_1 + 0xa8);
              }
              else {
LAB_0009f5b6:
                iVar23 = *(int *)(param_1 + 0xa4);
                iVar9 = *(int *)(param_1 + 0xa8);
              }
              if (iVar9 < 1) {
                iVar23 = *(int *)(param_1 + 0x6c);
                goto LAB_0009f604;
              }
              piVar13 = (int *)(iVar23 + -4);
              break;
            }
          } while (iVar9 != iVar23);
          iVar23 = 0;
          do {
            piVar13 = piVar13 + 1;
            iVar23 = iVar23 + 1;
            if (*(int *)(*piVar13 + 0x30) == 1) {
              local_60[0] = (int *)0x0;
              iVar9 = FUN_0009cbc4(param_1,*piVar13,local_60,piVar12);
              if (iVar9 == -1) {
                FUN_0008dcbc(param_1,"xmlSchemaValidateElemDecl",
                             "calling xmlSchemaProcessXSIType() to process the attribute \'xsi:type\'"
                            );
                goto LAB_0009fa86;
              }
              iVar23 = *(int *)(param_1 + 0x6c);
              if (local_60[0] != (int *)0x0) {
                local_8c = local_60[0];
                *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) | 8;
              }
              goto LAB_0009f604;
            }
          } while (iVar23 != iVar9);
          iVar23 = *(int *)(param_1 + 0x6c);
        }
LAB_0009f604:
        piVar4 = (int *)piVar12[0x19];
        if (piVar4 != (int *)0x0) {
          if (*(int *)(iVar23 + 0x38) == 0) {
            iVar9 = *piVar4;
            uVar10 = 0;
            uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            puVar8 = (undefined4 *)0x0;
            do {
              if ((iVar9 == 0x18) && (iVar9 = *(int *)(piVar4[9] + 4), iVar9 != 0)) {
                piVar12 = *(int **)(param_1 + 0x70);
                *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x4c) = 1;
                if (piVar12 != (int *)0x0) {
                  piVar13 = piVar12;
                  do {
                    if (iVar9 == piVar13[1]) {
                      if ((piVar13[2] != -1) && (piVar13[2] <= *(int *)(param_1 + 0x60)))
                      goto LAB_0009f638;
                      piVar13[2] = *(int *)(param_1 + 0x60);
                      goto LAB_0009f638;
                    }
                    piVar13 = (int *)*piVar13;
                  } while (piVar13 != (int *)0x0);
                }
LAB_0009fa74:
                FUN_0008dcbc(param_1,"xmlSchemaIDCRegisterMatchers",
                             "Could not find an augmented IDC item for an IDC definition");
                goto LAB_0009fa86;
              }
              piVar12 = *(int **)(param_1 + 0x70);
              while( true ) {
                if (piVar12 == (int *)0x0) goto LAB_0009fa74;
LAB_0009f638:
                piVar13 = (int *)piVar12[1];
                if (piVar4 == piVar13) break;
                piVar12 = (int *)*piVar12;
              }
              puVar18 = *(undefined4 **)(param_1 + 0x7c);
              if (puVar18 == (undefined4 *)0x0) {
                puVar18 = (undefined4 *)(*xmlMalloc)(0x24);
                if (puVar18 == (undefined4 *)0x0) {
                  *(undefined4 *)(param_1 + 0x34) = 0x71a;
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                  __xmlSimpleError(0x11,2,0,0,"allocating an IDC matcher");
                  goto LAB_0009fa86;
                }
                *puVar18 = uVar10;
                puVar18[1] = uVar11;
                puVar18[2] = uVar20;
                puVar18[3] = uVar26;
                puVar18[4] = uVar10;
                puVar18[5] = uVar11;
                puVar18[6] = uVar20;
                puVar18[7] = uVar26;
                puVar18[7] = uVar10;
                puVar18[8] = uVar11;
                piVar13 = (int *)piVar12[1];
                if (puVar8 != (undefined4 *)0x0) goto LAB_0009f65a;
LAB_0009fad0:
                *(undefined4 **)(*(int *)(param_1 + 0x6c) + 0x38) = puVar18;
              }
              else {
                *(undefined4 *)(param_1 + 0x7c) = puVar18[3];
                puVar18[3] = 0;
                if (puVar8 == (undefined4 *)0x0) goto LAB_0009fad0;
LAB_0009f65a:
                puVar8[2] = puVar18;
              }
              iVar9 = *piVar13;
              uVar15 = *(undefined4 *)(param_1 + 0x60);
              *puVar18 = 0;
              puVar18[5] = iVar9;
              puVar18[1] = uVar15;
              iVar9 = piVar4[6];
              puVar18[4] = piVar12;
              iVar9 = FUN_0008f714(param_1,puVar18,iVar9,1);
              if (iVar9 == -1) goto LAB_0009fa86;
              piVar4 = (int *)piVar4[2];
              if (piVar4 == (int *)0x0) goto LAB_0009faf4;
              iVar9 = *piVar4;
              puVar8 = puVar18;
            } while( true );
          }
          FUN_0008dcbc(param_1,"xmlSchemaIDCRegisterMatchers",
                       "The chain of IDC matchers is expected to be empty");
          goto LAB_0009fa86;
        }
        goto LAB_0009faf8;
      }
LAB_0009fb52:
      iVar9 = 0x753;
      FUN_00091450(param_1,0x753,0,0,"The type definition is absent",0,0,0,0);
    }
    else {
      FUN_00091450(param_1,0x736,0,0,"The element declaration is abstract",0,0,0,0);
      iVar9 = *(int *)(param_1 + 0x34);
      if (iVar9 == 0) {
        iVar23 = *(int *)(param_1 + 0x6c);
        local_8c = *(int **)(iVar23 + 0x1c);
        goto LAB_0009fb30;
      }
      if (iVar9 < 0) {
LAB_0009fa86:
        FUN_0008dcbc(param_1,"xmlSchemaValidateElem","calling xmlSchemaValidateElemDecl()");
        return -1;
      }
    }
  }
LAB_0009f942:
  iVar23 = *(int *)(param_1 + 0x60);
LAB_0009f81a:
  *(int *)(param_1 + 0xb0) = iVar23;
  return iVar9;
LAB_0009fb66:
  if (iVar9 == iVar23) goto LAB_0009fb78;
  goto LAB_0009fb6a;
LAB_0009faf4:
  iVar23 = *(int *)(param_1 + 0x6c);
LAB_0009faf8:
  *(int **)(iVar23 + 0x1c) = local_8c;
LAB_0009f9a8:
  if ((local_8c[0xc] & 0x100000U) == 0) {
    if (*(int *)(param_1 + 0x74) != 0) {
      iVar9 = FUN_0008f7d0(param_1,1);
      iVar23 = *(int *)(param_1 + 0x6c);
      *(undefined4 *)(iVar23 + 0x50) = 1;
      if (iVar9 == -1) {
        FUN_0008dcbc(param_1,"xmlSchemaValidateElem","calling xmlSchemaXPathEvaluate()");
        return -1;
      }
      local_8c = *(int **)(iVar23 + 0x1c);
    }
    if ((*local_8c == 5) || (local_8c[0x16] == 0x2d)) {
      iVar9 = *(int *)(param_1 + 0xa8);
      piVar4 = (int *)local_8c[0x1d];
      if (iVar9 == 0) {
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        local_84 = piVar4[1];
        if (local_84 < 1) {
          return 0;
        }
LAB_0009fbae:
        iVar23 = 0;
        do {
          if (0 < iVar9) {
            unaff_r10 = 0;
          }
          iVar17 = *(int *)(*piVar4 + iVar23 * 4);
          iVar25 = *(int *)(iVar17 + 0xc);
          if (0 < iVar9) {
            do {
              iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + unaff_r10 * 4);
              unaff_r10 = unaff_r10 + 1;
              if ((((*(int *)(iVar5 + 0x30) == 0) &&
                   (**(char **)(iVar5 + 0xc) == **(char **)(iVar25 + 8))) &&
                  (iVar6 = xmlStrEqual(), iVar6 != 0)) &&
                 (iVar6 = xmlStrEqual(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar25 + 0x38)),
                 iVar6 != 0)) {
                uVar10 = *(undefined4 *)(iVar25 + 0x30);
                *(int *)(iVar5 + 0x24) = iVar25;
                *(int *)(iVar5 + 0x28) = iVar17;
                *(undefined4 *)(iVar5 + 0x2c) = 2;
                *(undefined4 *)(iVar5 + 0x1c) = uVar10;
                goto LAB_0009fc1c;
              }
            } while (iVar9 != unaff_r10);
          }
          if (*(int *)(iVar17 + 0x18) == 1) {
            iVar5 = FUN_0008e0dc(param_1);
            if (iVar5 == 0) {
LAB_000a0484:
              FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex",
                           "calling xmlSchemaGetFreshAttrInfo()");
              goto LAB_000a0252;
            }
            *(int *)(iVar5 + 0x24) = iVar25;
            *(int *)(iVar5 + 0x28) = iVar17;
            *(undefined4 *)(iVar5 + 0x2c) = 4;
          }
          else if ((*(int *)(iVar17 + 0x18) == 2) &&
                  ((*(int *)(iVar17 + 0x1c) != 0 || (*(int *)(iVar25 + 0x2c) != 0)))) {
            iVar5 = FUN_0008e0dc(param_1);
            if (iVar5 == 0) goto LAB_000a0484;
            uVar20 = *(undefined4 *)(iVar25 + 0x30);
            uVar10 = *(undefined4 *)(iVar25 + 8);
            uVar11 = *(undefined4 *)(iVar25 + 0x38);
            *(int *)(iVar5 + 0x28) = iVar17;
            *(undefined4 *)(iVar5 + 0x2c) = 8;
            *(int *)(iVar5 + 0x24) = iVar25;
            *(undefined4 *)(iVar5 + 0x1c) = uVar20;
            *(undefined4 *)(iVar5 + 0xc) = uVar10;
            *(undefined4 *)(iVar5 + 0x10) = uVar11;
          }
LAB_0009fc1c:
          iVar23 = iVar23 + 1;
        } while (iVar23 != local_84);
        iVar23 = *(int *)(param_1 + 0xa8);
        if (*(int *)(param_1 + 0xa8) == 0) {
          return 0;
        }
      }
      else {
        iVar23 = iVar9;
        if ((piVar4 != (int *)0x0) && (local_84 = piVar4[1], 0 < local_84)) goto LAB_0009fbae;
      }
      if ((local_8c[0x15] != 0) && (0 < iVar9)) {
        bVar2 = false;
        iVar23 = 0;
        do {
          iVar17 = *(int *)(*(int *)(param_1 + 0xa4) + iVar23 * 4);
          if ((*(int *)(iVar17 + 0x2c) == 1) &&
             (iVar25 = FUN_0008c92c(local_8c[0x15],*(undefined4 *)(iVar17 + 0x10)), iVar25 == 0)) {
            if (*(int *)(local_8c[0x15] + 0x18) == 1) {
              *(undefined4 *)(iVar17 + 0x2c) = 0xd;
            }
            else {
              iVar25 = FUN_0008ab98(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar17 + 0xc),
                                    *(undefined4 *)(iVar17 + 0x10));
              *(int *)(iVar17 + 0x24) = iVar25;
              if (iVar25 != 0) {
                piVar12 = *(int **)(iVar25 + 0x30);
                *(undefined4 *)(iVar17 + 0x2c) = 2;
                *(int **)(iVar17 + 0x1c) = piVar12;
                do {
                  if (((piVar12 == (int *)0x0) || (*piVar12 == 5)) ||
                     (iVar25 = piVar12[0x16], iVar25 == 0x2d)) goto LAB_0009fc68;
                  if (*piVar12 == 1) {
                    if (iVar25 == 0x17) {
                      if (bVar2) {
                        *(undefined4 *)(iVar17 + 0x2c) = 0xf;
                        puVar8 = (undefined4 *)__xmlGenericError();
                        pcVar21 = (code *)*puVar8;
                        puVar8 = (undefined4 *)__xmlGenericErrorContext();
                        (*pcVar21)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",0x634b);
                      }
                      else {
                        if ((piVar4 != (int *)0x0) && (0 < piVar4[1])) {
                          piVar12 = (int *)(*piVar4 + -4);
                          iVar25 = 0;
                          do {
                            piVar12 = piVar12 + 1;
                            for (piVar13 = *(int **)(*(int *)(*piVar12 + 0xc) + 0x30);
                                ((piVar13 != (int *)0x0 && (*piVar13 != 5)) &&
                                (iVar5 = piVar13[0x16], iVar5 != 0x2d)); piVar13 = (int *)piVar13[7]
                                ) {
                              if (*piVar13 == 1) {
                                if (iVar5 == 0x17) {
                                  *(undefined4 *)(iVar17 + 0x2c) = 0x10;
                                  puVar8 = (undefined4 *)__xmlGenericError();
                                  pcVar21 = (code *)*puVar8;
                                  puVar8 = (undefined4 *)__xmlGenericErrorContext();
                                  (*pcVar21)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c"
                                             ,0x635d);
                                  bVar2 = true;
                                  goto LAB_0009fc68;
                                }
                                if (iVar5 == 0x2e) break;
                              }
                            }
                            iVar25 = iVar25 + 1;
                          } while (piVar4[1] != iVar25);
                        }
                        bVar2 = true;
                      }
                      goto LAB_0009fc68;
                    }
                    if (iVar25 == 0x2e) goto LAB_0009fc68;
                  }
                  piVar12 = (int *)piVar12[7];
                } while( true );
              }
              if (*(int *)(local_8c[0x15] + 0x18) == 2) {
                uVar10 = 0xe;
              }
              else {
                uVar10 = 10;
              }
              *(undefined4 *)(iVar17 + 0x2c) = uVar10;
            }
          }
LAB_0009fc68:
          iVar23 = iVar23 + 1;
        } while (iVar9 != iVar23);
        iVar23 = *(int *)(param_1 + 0xa8);
        if (iVar23 == 0) {
          return 0;
        }
      }
      if ((*(uint *)(param_1 + 0x50) & 1) == 0) {
        iVar9 = 0;
      }
      else {
        iVar17 = *(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
        iVar9 = 0;
        if (((iVar17 != 0) && (iVar9 = *(int *)(iVar17 + 4), iVar9 != 0)) &&
           (*(int *)(iVar9 + 0x20) == 0)) {
          iVar9 = 0;
        }
      }
      if (0 < iVar23) {
        iVar17 = 0;
        do {
          iVar5 = *(int *)(*(int *)(param_1 + 0xa4) + iVar17 * 4);
          iVar25 = *(int *)(iVar5 + 0x2c);
          if (iVar25 == 2 || iVar25 == 8) {
            if (*(int *)(iVar5 + 0x1c) == 0) {
              *(undefined4 *)(iVar5 + 0x2c) = 6;
            }
            else {
              *(int *)(param_1 + 0x6c) = iVar5;
              iVar23 = 0;
              if (*(int *)(param_1 + 0x74) != 0) {
                iVar23 = FUN_0008f7d0(param_1,2);
                if (iVar23 != -1) {
                  iVar25 = *(int *)(iVar5 + 0x2c);
                  goto LAB_0009ff6c;
                }
LAB_000a0594:
                FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex",
                             "calling xmlSchemaXPathEvaluate()");
LAB_000a0246:
                *(undefined4 *)(param_1 + 0x6c) =
                     *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
LAB_000a0252:
                if (*(int *)(param_1 + 0xa8) != 0) {
                  FUN_0008b924(param_1 + 0xa4,param_1 + 0xa8);
                }
                FUN_0008dcbc(param_1,"xmlSchemaValidateElem","calling attributes validation");
                return -1;
              }
LAB_0009ff6c:
              if (iVar25 == 8) {
                if (iVar9 != 0 || iVar23 != 0) {
                  iVar25 = *(int *)(*(int *)(iVar5 + 0x28) + 0x1c);
                  if (iVar25 == 0) {
                    iVar6 = *(int *)(*(int *)(iVar5 + 0x24) + 0x44);
                    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x2c);
                    *(int *)(iVar5 + 0x18) = iVar6;
                  }
                  else {
                    iVar6 = *(int *)(*(int *)(iVar5 + 0x28) + 0x20);
                    *(int *)(iVar5 + 0x14) = iVar25;
                    *(int *)(iVar5 + 0x18) = iVar6;
                  }
                  if (iVar6 == 0) {
                    FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex",
                                 "default/fixed value on an attribute use was not precomputed");
                    goto LAB_000a0246;
                  }
                  iVar25 = xmlSchemaCopyValue();
                  *(int *)(iVar5 + 0x18) = iVar25;
                  if (iVar25 == 0) {
                    FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex",
                                 "calling xmlSchemaCopyValue()");
                    goto LAB_000a0246;
                  }
                  if (iVar9 != 0) {
                    iVar16 = *(int *)(iVar5 + 0x14);
                    iVar6 = FUN_0008b784(*(undefined4 *)(iVar5 + 0x1c),iVar16);
                    iVar25 = iVar6;
                    if (iVar6 == 0) {
                      iVar25 = iVar16;
                    }
                    if (*(int *)(iVar5 + 0x10) == 0) {
                      iVar25 = xmlNewProp(iVar9,*(undefined4 *)(iVar5 + 0xc),iVar25);
                      if (iVar25 == 0) {
                        FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex","calling xmlNewProp()");
joined_r0x000a0238:
                        if (iVar6 != 0) {
                          (*xmlFree)();
                        }
                        goto LAB_000a0246;
                      }
                    }
                    else {
                      iVar16 = xmlSearchNsByHref(*(undefined4 *)(iVar9 + 0x20),iVar9);
                      if (iVar16 == 0) {
                        snprintf((char *)local_60,0xc,"p%d",0);
                        iVar7 = xmlSearchNs(*(undefined4 *)(iVar9 + 0x20),iVar9,local_60);
                        iVar16 = 1;
                        while (iVar24 = iVar16 + 1, iVar7 != 0) {
                          snprintf((char *)local_60,0xc,"p%d",iVar16);
                          iVar7 = xmlSearchNs(*(undefined4 *)(iVar9 + 0x20),iVar9,local_60);
                          iVar16 = iVar24;
                          if (iVar24 == 0x3e9) {
                            FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex",
                                         "could not compute a ns prefix for a default/fixed attribute"
                                        );
                            goto joined_r0x000a0238;
                          }
                        }
                        iVar16 = xmlNewNs(*(undefined4 *)(param_1 + 0x54),
                                          *(undefined4 *)(iVar5 + 0x10),local_60);
                      }
                      xmlNewNsProp(iVar9,iVar16,*(undefined4 *)(iVar5 + 0xc),iVar25);
                    }
                    if (iVar6 != 0) {
                      (*xmlFree)();
                    }
                  }
                  goto joined_r0x0009fff8;
                }
LAB_000a012e:
                iVar23 = *(int *)(param_1 + 0x74);
                while ((iVar23 != 0 &&
                       (iVar25 = xmlStreamPop(*(undefined4 *)(iVar23 + 0x20)), iVar25 != -1))) {
                  iVar23 = *(int *)(iVar23 + 4);
                }
              }
              else {
                if (*(int *)(param_1 + 0x48) != 0) {
                  xmlSchemaFreeValue();
                  *(undefined4 *)(param_1 + 0x48) = 0;
                }
                if ((*(int *)(*(int *)(iVar5 + 0x24) + 0x3c) << 0x16 < 0) ||
                   ((*(int *)(iVar5 + 0x28) != 0 &&
                    (*(int *)(*(int *)(iVar5 + 0x28) + 0x10) << 0x16 < 0)))) {
                  *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 0x10;
                  iVar25 = FUN_00091508(param_1,*(undefined4 *)(iVar5 + 4),
                                        *(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x14),
                                        iVar5 + 0x18,1,1,0);
                  if (iVar25 != 0) goto LAB_000a011e;
                  if (*(int *)(iVar5 + 0x18) == 0) {
                    puVar8 = (undefined4 *)__xmlGenericError();
                    pcVar21 = (code *)*puVar8;
                    puVar8 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar21)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",0x645b);
                  }
                  else {
                    iVar25 = *(int *)(iVar5 + 0x28);
                    if ((iVar25 == 0) || (*(int *)(iVar25 + 0x1c) == 0)) {
                      if (*(int *)(*(int *)(iVar5 + 0x24) + 0x44) != 0) {
                        *(undefined4 *)(iVar5 + 0x34) =
                             *(undefined4 *)(*(int *)(iVar5 + 0x24) + 0x2c);
                        iVar25 = FUN_0008abfc();
                        goto joined_r0x000a01de;
                      }
                      puVar8 = (undefined4 *)__xmlGenericError();
                      pcVar21 = (code *)*puVar8;
                      puVar8 = (undefined4 *)__xmlGenericErrorContext();
                      (*pcVar21)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",0x6471);
                    }
                    else if (*(int *)(iVar25 + 0x20) == 0) {
                      puVar8 = (undefined4 *)__xmlGenericError();
                      pcVar21 = (code *)*puVar8;
                      puVar8 = (undefined4 *)__xmlGenericErrorContext();
                      (*pcVar21)(*puVar8,"Unimplemented block at %s:%d\n","xmlschemas.c",0x6462);
                    }
                    else {
                      *(int *)(iVar5 + 0x34) = *(int *)(iVar25 + 0x1c);
                      iVar25 = FUN_0008abfc();
joined_r0x000a01de:
                      if (iVar25 == 0) {
                        *(undefined4 *)(iVar5 + 0x2c) = 7;
                      }
                    }
                  }
joined_r0x0009fff8:
                  if (iVar23 == 0) goto LAB_000a012e;
                }
                else {
                  if (iVar23 == 0) {
                    iVar25 = FUN_00091508(param_1,*(undefined4 *)(iVar5 + 4),
                                          *(undefined4 *)(iVar5 + 0x1c),
                                          *(undefined4 *)(iVar5 + 0x14),0,1,0,0);
                    if (iVar25 == 0) goto LAB_000a012e;
LAB_000a011e:
                    if (iVar25 == -1) {
                      FUN_0008dcbc(param_1,"xmlSchemaVAttributesComplex",
                                   "calling xmlSchemaStreamValidateSimpleTypeValue()");
                      goto LAB_000a0246;
                    }
                    *(undefined4 *)(iVar5 + 0x2c) = 5;
                    goto joined_r0x0009fff8;
                  }
                  *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) | 0x10;
                  iVar25 = FUN_00091508(param_1,*(undefined4 *)(iVar5 + 4),
                                        *(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 0x14),
                                        iVar5 + 0x18,1,1,0);
                  if (iVar25 != 0) goto LAB_000a011e;
                }
                iVar23 = FUN_00092494(param_1,*(int *)(param_1 + 0x60) + 1);
                if (iVar23 == -1) goto LAB_000a0594;
              }
              iVar23 = *(int *)(param_1 + 0xa8);
            }
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar23);
        if (0 < iVar23) {
          iVar9 = 0;
          do {
            iVar17 = *(int *)(*(int *)(param_1 + 0xa4) + iVar9 * 4);
            uVar14 = *(uint *)(iVar17 + 0x2c);
            if (uVar14 < 0x12) {
              if (-1 < (int)((0x26004U >> (uVar14 & 0xff)) << 0x1f)) {
                *(int *)(param_1 + 0x6c) = iVar17;
                switch(uVar14) {
                case 1:
                  if (*(int *)(iVar17 + 0x30) == 0) {
                    if (local_8c[0x15] != 0) {
                      FUN_0008cfe8(param_1,0x74b,iVar17);
                      goto LAB_000a0394;
                    }
                    FUN_0008cfe8(param_1,0x74a,iVar17);
                    iVar23 = *(int *)(param_1 + 0xa8);
                  }
                  break;
                case 4:
                  local_60[0] = (int *)0x0;
                  uVar11 = *(undefined4 *)(*(int *)(iVar17 + 0x24) + 8);
                  uVar10 = *(undefined4 *)(*(int *)(iVar17 + 0x24) + 0x38);
                  *(undefined4 *)(param_1 + 0x6c) =
                       *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
                  uVar10 = FUN_0008a730(local_60,uVar10,uVar11);
                  FUN_00091450(param_1,0x74c,0,0,"The attribute \'%s\' is required but missing",
                               uVar10,0,0,0);
                  if (local_60[0] == (int *)0x0) {
LAB_000a0394:
                    iVar23 = *(int *)(param_1 + 0xa8);
                  }
                  else {
                    (*xmlFree)();
                    iVar23 = *(int *)(param_1 + 0xa8);
                  }
                  break;
                case 6:
                  FUN_00091450(param_1,0x746,0,0,"The type definition is absent",0,0,0,0);
                  iVar23 = *(int *)(param_1 + 0xa8);
                  break;
                case 7:
                  FUN_00091450(param_1,0x752,0,0,
                               "The value \'%s\' does not match the fixed value constraint \'%s\'",
                               *(undefined4 *)(iVar17 + 0x14),*(undefined4 *)(iVar17 + 0x34),0,0);
                  iVar23 = *(int *)(param_1 + 0xa8);
                  break;
                case 10:
                  FUN_00091450(param_1,0x756,0,0,
                               "No matching global attribute declaration available, but demanded by the strict wildcard"
                               ,0,0,0,0);
                  iVar23 = *(int *)(param_1 + 0xa8);
                }
              }
            }
            else {
              *(int *)(param_1 + 0x6c) = iVar17;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar23);
        }
      }
      *(undefined4 *)(param_1 + 0x6c) =
           *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
    }
    else {
      iVar23 = *(int *)(param_1 + 0xa8);
      if (iVar23 == 0) {
        return 0;
      }
      if (iVar23 < 1) {
        *(undefined4 *)(param_1 + 0x6c) =
             *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
        goto LAB_000a006e;
      }
      iVar9 = 0;
      do {
        iVar17 = *(int *)(*(int *)(param_1 + 0xa4) + iVar9 * 4);
        iVar9 = iVar9 + 1;
        if (*(int *)(iVar17 + 0x30) == 0) {
          *(int *)(param_1 + 0x6c) = iVar17;
          FUN_0008cfe8(param_1,0x723);
          iVar23 = *(int *)(param_1 + 0xa8);
        }
      } while (iVar9 < iVar23);
      *(undefined4 *)(param_1 + 0x6c) =
           *(undefined4 *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x60) * 4);
    }
    if (iVar23 == 0) {
      return 0;
    }
LAB_000a006e:
    FUN_0008b924(param_1 + 0xa4,param_1 + 0xa8);
    return 0;
  }
  *(uint *)(iVar23 + 0x20) = *(uint *)(iVar23 + 0x20) | 0x400;
  iVar9 = 0x754;
  FUN_00091450(param_1,0x754,0,0,"The type definition is abstract",0,0,0,0);
  goto LAB_0009f942;
}
