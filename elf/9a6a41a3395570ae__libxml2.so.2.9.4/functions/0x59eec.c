// 功能：实现 xmlValidateOneElement：检查条件或比较数据并返回判断结果；调用 FUN_00058580、FUN_000554e8、xmlBuildQName、xmlStrEqual、FUN_0005544c，使用字符串 "No declaration for element %s "，并访问全局量 LAB_0005a19e，按多分支选择处理路径。
// 名称：xmlValidateOneElement
// 地址：0x59eec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int xmlValidateOneElement(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int local_74;
  int local_70;
  int local_60;
  undefined1 auStack_5c [56];

  local_60 = 0;
  if ((param_2 == 0) ||
     (((*(int *)(param_2 + 0x2c) == 0 && (*(int *)(param_2 + 0x30) == 0)) || (param_3 == 0)))) {
    return 0;
  }
  switch(*(undefined4 *)(param_3 + 4)) {
  case 1:
    iVar2 = FUN_00058580(param_1,param_2,param_3,&local_60);
    if (iVar2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2c) == 0) {
      switch(*(undefined4 *)(iVar2 + 0x24)) {
      case 0:
        FUN_000554e8(param_1,param_3,0x216,"No declaration for element %s\n",
                     *(undefined4 *)(param_3 + 8),0,0);
        return 0;
      case 1:
        if (*(int *)(param_3 + 0xc) != 0) {
          uVar6 = *(undefined4 *)(param_3 + 8);
          uVar8 = 0x210;
          pcVar10 = "Element %s was declared EMPTY this one has content\n";
LAB_0005a19e:
          FUN_000554e8(param_1,param_3,uVar8,pcVar10,uVar6,0,0);
          local_74 = 0;
          goto LAB_00059fe6;
        }
        break;
      case 3:
        if ((*(int **)(iVar2 + 0x28) != (int *)0x0) && (**(int **)(iVar2 + 0x28) == 1)) {
          if (*(int *)(param_3 + 4) == 1) {
            iVar3 = *(int *)(param_3 + 0xc);
LAB_0005a4bc:
            if (iVar3 != 0) {
LAB_0005a4c0:
              uVar13 = *(uint *)(iVar3 + 4);
              if (uVar13 == 5) {
                if ((*(int *)(iVar3 + 0xc) != 0) && (*(int *)(*(int *)(iVar3 + 0xc) + 0xc) != 0))
                goto code_r0x0005a556;
              }
              else {
                if (uVar13 < 6) {
                  uVar13 = uVar13 - 3;
                }
                else {
                  uVar13 = uVar13 - 7;
                }
                if (1 < uVar13) {
                  *(undefined4 *)(param_1 + 0x10) = 0;
                  *(undefined4 *)(param_1 + 0x14) = 0;
                  if (*(int *)(param_1 + 0x18) != 0) {
                    (*xmlFree)();
                    *(undefined4 *)(param_1 + 0x18) = 0;
                  }
                  goto LAB_0005a4e2;
                }
              }
              iVar3 = *(int *)(iVar3 + 0x18);
              if (iVar3 == 0) {
                iVar7 = *(int *)(param_1 + 0x18);
                iVar5 = *(int *)(param_1 + 0x10);
                do {
                  iVar11 = iVar5 + -1;
                  if (iVar5 < 1) goto LAB_0005a52c;
                  *(int *)(param_1 + 0x10) = iVar11;
                  uVar6 = 0;
                  iVar3 = 0;
                  if (iVar11 != 0) {
                    uVar6 = *(undefined4 *)(iVar7 + iVar11 * 4 + -4);
                    iVar3 = iVar11 * 4;
                  }
                  *(undefined4 *)(param_1 + 0xc) = uVar6;
                  iVar5 = *(int *)(iVar7 + iVar3);
                  *(undefined4 *)(iVar7 + iVar3) = 0;
                  if (iVar5 == 0) goto LAB_0005a52c;
                  iVar3 = *(int *)(iVar5 + 0x18);
                  iVar5 = iVar11;
                } while (iVar3 == 0);
              }
              goto LAB_0005a4c0;
            }
            iVar7 = *(int *)(param_1 + 0x18);
LAB_0005a52c:
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined4 *)(param_1 + 0x14) = 0;
            if (iVar7 == 0) break;
            (*xmlFree)();
            *(undefined4 *)(param_1 + 0x18) = 0;
            local_74 = 1;
            goto LAB_00059fe6;
          }
LAB_0005a4e2:
          uVar6 = *(undefined4 *)(param_3 + 8);
          uVar8 = 0x211;
          pcVar10 = "Element %s was declared #PCDATA but contains non text nodes\n";
          goto LAB_0005a19e;
        }
        iVar3 = *(int *)(param_3 + 0xc);
        if (iVar3 != 0) {
          local_70 = 1;
          do {
            if (*(int *)(iVar3 + 4) == 1) {
              uVar6 = *(undefined4 *)(iVar3 + 8);
              if ((*(int *)(iVar3 + 0x24) != 0) &&
                 (iVar5 = *(int *)(*(int *)(iVar3 + 0x24) + 0xc), iVar5 != 0)) {
                puVar4 = (undefined1 *)xmlBuildQName(uVar6,iVar5,auStack_5c,0x32);
                if (puVar4 == (undefined1 *)0x0) {
                  return 0;
                }
                for (piVar12 = *(int **)(iVar2 + 0x28); piVar12 != (int *)0x0;
                    piVar12 = (int *)piVar12[4]) {
                  if (*piVar12 == 2) {
                    iVar5 = xmlStrEqual(piVar12[2],puVar4);
                    if (iVar5 == 0) goto LAB_0005a2c6;
LAB_0005a16e:
                    if ((puVar4 != auStack_5c) && (*(undefined1 **)(iVar3 + 8) != puVar4)) {
                      (*xmlFree)(puVar4);
                    }
                    goto LAB_0005a112;
                  }
                  if ((*piVar12 != 4) || (piVar9 = (int *)piVar12[3], piVar9 == (int *)0x0)) {
LAB_0005a160:
                    FUN_0005544c(0,0x207,"Internal: MIXED struct corrupted\n");
                    goto LAB_0005a16e;
                  }
                  if (*piVar9 == 2) {
                    iVar5 = xmlStrEqual(piVar9[2],puVar4);
                    if (iVar5 != 0) goto LAB_0005a16e;
                  }
                  else if (*piVar9 != 1) goto LAB_0005a160;
LAB_0005a2c6:
                }
                if ((puVar4 != auStack_5c) && (puVar4 != *(undefined1 **)(iVar3 + 8))) {
                  (*xmlFree)(puVar4);
                }
              }
              for (piVar12 = *(int **)(iVar2 + 0x28); piVar12 != (int *)0x0;
                  piVar12 = (int *)piVar12[4]) {
                if (*piVar12 == 2) {
                  iVar5 = xmlStrEqual(piVar12[2],uVar6);
joined_r0x0005a348:
                  if (iVar5 != 0) goto LAB_0005a112;
                }
                else {
                  if ((*piVar12 != 4) || (piVar9 = (int *)piVar12[3], piVar9 == (int *)0x0)) {
LAB_0005a2f4:
                    FUN_0005544c(param_1,0x207,"Internal: MIXED struct corrupted\n",0);
                    goto LAB_0005a112;
                  }
                  if (*piVar9 == 2) {
                    iVar5 = xmlStrEqual(piVar9[2],uVar6);
                    goto joined_r0x0005a348;
                  }
                  if (*piVar9 != 1) goto LAB_0005a2f4;
                }
              }
              local_70 = 0;
              FUN_000554e8(param_1,param_3,0x203,
                           "Element %s is not declared in %s list of possible children\n",uVar6,
                           *(undefined4 *)(param_3 + 8),0);
            }
LAB_0005a112:
            iVar3 = *(int *)(iVar3 + 0x18);
          } while (iVar3 != 0);
          local_74 = local_70;
          goto LAB_00059fe6;
        }
        break;
      case 4:
        if (*(int *)(param_2 + 0x28) == 1) {
          iVar3 = *(int *)(param_3 + 0xc);
          local_74 = 1;
          if ((local_60 == 1) && (iVar5 = iVar3, iVar3 != 0)) {
            do {
              if (*(int *)(iVar5 + 4) == 3) {
                pcVar10 = *(char **)(iVar5 + 0x28);
                cVar1 = *pcVar10;
                while ((byte)(cVar1 - 9) < 0x18) {
                  if (-1 < (int)((0x800013U >> (uint)(byte)(cVar1 - 9)) << 0x1f)) goto LAB_0005a454;
                  pcVar10 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                }
                if (cVar1 == '\0') {
                  FUN_000554e8(param_1,param_3,0x214,
                               "standalone: %s declared in the external subset contains white spaces nodes\n"
                               ,*(undefined4 *)(param_3 + 8),0,0);
                  iVar3 = *(int *)(param_3 + 0xc);
                  local_74 = 0;
                  goto LAB_0005a0c4;
                }
              }
LAB_0005a454:
              piVar12 = (int *)(iVar5 + 0x18);
              iVar5 = *piVar12;
            } while (*piVar12 != 0);
            goto LAB_0005a0c2;
          }
        }
        else {
          iVar3 = *(int *)(param_3 + 0xc);
LAB_0005a0c2:
          local_74 = 1;
        }
LAB_0005a0c4:
        iVar3 = FUN_00056fe0(param_1,iVar3,iVar2,param_3);
        if (iVar3 < 1) {
          local_74 = iVar3;
        }
        goto LAB_00059fe6;
      }
    }
    local_74 = 1;
LAB_00059fe6:
    iVar2 = *(int *)(iVar2 + 0x2c);
    if (iVar2 == 0) {
      return local_74;
    }
    do {
      if (*(int *)(iVar2 + 0x2c) == 2) {
        iVar3 = *(int *)(iVar2 + 0x38);
        if (iVar3 == 0) {
          iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"xmlns");
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar2 + 0x38);
            goto LAB_0005a026;
          }
          for (piVar12 = *(int **)(param_3 + 0x30); piVar12 != (int *)0x0; piVar12 = (int *)*piVar12
              ) {
            if (piVar12[3] == 0) goto LAB_0005a010;
          }
        }
        else {
LAB_0005a026:
          iVar3 = xmlStrEqual(iVar3,"xmlns");
          if (iVar3 == 0) {
            iVar3 = *(int *)(param_3 + 0x2c);
            if (iVar3 != 0) {
              uVar13 = 0xffffffff;
              do {
                iVar5 = xmlStrEqual(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar2 + 8));
                if (iVar5 != 0) {
                  if (*(int *)(iVar2 + 0x38) == 0) goto LAB_0005a010;
                  iVar5 = *(int *)(iVar3 + 0x24);
                  if (iVar5 == 0) {
                    iVar5 = *(int *)(param_3 + 0x24);
                    uVar13 = uVar13 & ~((int)uVar13 >> 0x1f);
                    if (iVar5 == 0) goto LAB_0005a256;
                  }
                  uVar13 = 1;
                  iVar5 = xmlStrEqual(*(undefined4 *)(iVar5 + 0xc));
                  if (iVar5 != 0) goto LAB_0005a010;
                }
LAB_0005a256:
                iVar3 = *(int *)(iVar3 + 0x18);
              } while (iVar3 != 0);
              if (uVar13 != 0xffffffff) {
                if (uVar13 == 0) {
                  uVar8 = 0x20c;
                  uVar6 = *(undefined4 *)(param_3 + 8);
                  pcVar10 = "Element %s required attribute %s:%s has no prefix\n";
                }
                else {
                  uVar8 = 0x1fa;
                  uVar6 = *(undefined4 *)(param_3 + 8);
                  pcVar10 = "Element %s required attribute %s:%s has different prefix\n";
                }
                FUN_000557c8(param_1,param_3,uVar8,pcVar10,uVar6,*(undefined4 *)(iVar2 + 0x38),
                             *(undefined4 *)(iVar2 + 8));
                goto LAB_0005a010;
              }
            }
          }
          else {
            for (piVar12 = *(int **)(param_3 + 0x30); piVar12 != (int *)0x0;
                piVar12 = (int *)*piVar12) {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),piVar12[3]);
              if (iVar3 != 0) goto LAB_0005a010;
            }
          }
        }
        if (*(int *)(iVar2 + 0x38) == 0) {
          FUN_000554e8(param_1,param_3,0x206,"Element %s does not carry attribute %s\n",
                       *(undefined4 *)(param_3 + 8),*(undefined4 *)(iVar2 + 8),0);
          local_74 = 0;
        }
        else {
          local_74 = 0;
          FUN_000554e8(param_1,param_3,0x206,"Element %s does not carry attribute %s:%s\n",
                       *(undefined4 *)(param_3 + 8),*(int *)(iVar2 + 0x38),
                       *(undefined4 *)(iVar2 + 8));
        }
      }
      else if (*(int *)(iVar2 + 0x2c) == 4) {
        iVar3 = *(int *)(iVar2 + 0x38);
        if (iVar3 == 0) {
          iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"xmlns");
          if (iVar3 != 0) {
            for (piVar12 = *(int **)(param_3 + 0x30); piVar12 != (int *)0x0;
                piVar12 = (int *)*piVar12) {
              if (piVar12[3] == 0) {
                iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 0x30),piVar12[2]);
                if (iVar3 == 0) {
                  FUN_000554e8(param_1,param_3,0x1fb,
                               "Element %s namespace name for default namespace does not match the DTD\n"
                               ,*(undefined4 *)(param_3 + 8),0,0);
                  local_74 = 0;
                }
                break;
              }
            }
            goto LAB_0005a010;
          }
          iVar3 = *(int *)(iVar2 + 0x38);
        }
        iVar3 = xmlStrEqual(iVar3,"xmlns");
        if (iVar3 != 0) {
          for (piVar12 = *(int **)(param_3 + 0x30); piVar12 != (int *)0x0; piVar12 = (int *)*piVar12
              ) {
            iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),piVar12[3]);
            if (iVar3 != 0) {
              iVar3 = xmlStrEqual(*(undefined4 *)(iVar2 + 0x30),piVar12[2]);
              if (iVar3 == 0) {
                FUN_000554e8(param_1,param_3,0x1fc,
                             "Element %s namespace name for %s does not match the DTD\n",
                             *(undefined4 *)(param_3 + 8),piVar12[3],0);
                local_74 = 0;
              }
              break;
            }
          }
        }
      }
LAB_0005a010:
      iVar2 = *(int *)(iVar2 + 0x24);
      if (iVar2 == 0) {
        return local_74;
      }
    } while( true );
  case 2:
    pcVar10 = "Attribute element not expected\n";
    break;
  case 3:
    if (*(int *)(param_3 + 0xc) == 0) {
      if (*(int *)(param_3 + 0x24) != 0) {
        FUN_000554e8(param_1,param_3,1,"Text element has namespace !\n",0,0,0);
        return 0;
      }
      if (*(int *)(param_3 + 0x28) == 0) {
        FUN_000554e8(param_1,param_3,1,"Text element has no content !\n",0,0,0);
        return 0;
      }
      return 1;
    }
    pcVar10 = "Text element has children !\n";
    break;
  case 4:
  case 5:
  case 7:
  case 8:
  case 0x13:
  case 0x14:
    return 1;
  case 6:
    pcVar10 = "Entity element not expected\n";
    break;
  case 9:
  case 10:
  case 0xb:
    pcVar10 = "Document element not expected\n";
    break;
  case 0xc:
    pcVar10 = "Notation element not expected\n";
    break;
  case 0xd:
    pcVar10 = "HTML Document not expected\n";
    break;
  default:
    pcVar10 = "unknown element type\n";
  }
  FUN_000554e8(param_1,param_3,1,pcVar10,0,0,0);
  return 0;
code_r0x0005a556:
  FUN_000553c0(param_1,iVar3);
  iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 0xc);
  goto LAB_0005a4bc;
}
