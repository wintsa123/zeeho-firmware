// 功能：实现 xmlTextReaderRead：查询、读取或获取所需数据；调用 FUN_0008ebdc、xmlTextReaderExpand、xmlStrEqual、xmlXIncludeNewContext、xmlXIncludeSetFlags，使用字符串 "http://www.w3.org/2003/XInclude"，并访问全局量 LAB_00090a96，根据条件分支处理。
// 名称：xmlTextReaderRead
// 地址：0x90a64
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderRead(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;

  if (param_1 != (int *)0x0) {
    param_1[0x11] = 0;
    if (param_1[1] != 0) {
      if (param_1[4] == 2) {
        return 0;
      }
      do {
        iVar5 = param_1[0x10];
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1[1] + 0xc);
          if (iVar5 == 0) {
LAB_00090a96:
            iVar5 = 2;
            goto LAB_00090a98;
          }
          param_1[0x10] = iVar5;
          param_1[4] = 0;
        }
        else if ((param_1[4] == 4) ||
                ((uVar3 = *(uint *)(iVar5 + 4), uVar3 < 0x14 &&
                 ((int)((0x84020U >> (uVar3 & 0xff)) << 0x1f) < 0)))) {
LAB_00090ae2:
          if (*(int *)(iVar5 + 0x18) == 0) {
            iVar5 = *(int *)(iVar5 + 0x14);
            if (iVar5 != 0) {
              if ((*(uint *)(iVar5 + 4) & 0xfffffffb) == 9) goto LAB_00090a96;
              param_1[0x10] = iVar5;
              param_1[0x12] = param_1[0x12] + -1;
              goto LAB_00090ade;
            }
            param_1[4] = 2;
          }
          else {
            param_1[0x10] = *(int *)(iVar5 + 0x18);
LAB_00090ad6:
            param_1[4] = 0;
          }
        }
        else {
          if (*(int *)(iVar5 + 0xc) != 0) {
            param_1[0x10] = *(int *)(iVar5 + 0xc);
            param_1[0x12] = param_1[0x12] + 1;
            goto LAB_00090ad6;
          }
          if (uVar3 != 2) goto LAB_00090ae2;
LAB_00090ade:
          param_1[4] = 4;
        }
        if (1 < *(int *)(param_1[0x10] + 4) - 0x13U) {
          return 1;
        }
      } while( true );
    }
    iVar5 = param_1[5];
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 1)) {
      piVar13 = param_1;
      if (*param_1 != 0) {
        iVar1 = *(int *)(iVar5 + 0x38);
        iVar11 = param_1[4];
        iVar5 = param_1[0x10];
        goto LAB_00090b9e;
      }
      *param_1 = 1;
      iVar1 = 0;
      do {
        iVar5 = FUN_0008ebdc(param_1);
        if (iVar5 < 0) goto LAB_00090b26;
        iVar5 = param_1[5];
        if (*(int *)(iVar5 + 0x34) != 0) {
          if (*(int *)(iVar5 + 8) != 0) {
            param_1[0x10] = *(int *)(*(int *)(iVar5 + 8) + 0xc);
          }
          if (param_1[0x10] == 0) {
            param_1[0x10] = **(int **)(iVar5 + 0x40);
          }
          goto LAB_00090b54;
        }
      } while ((*param_1 != 3) && (param_1[4] != 5));
      if (*(int *)(iVar5 + 8) != 0) {
        param_1[0x10] = *(int *)(*(int *)(iVar5 + 8) + 0xc);
      }
      if (param_1[0x10] != 0) {
LAB_00090b54:
        param_1[4] = 1;
        iVar11 = 0;
        param_1[0x12] = 0;
        *(undefined4 *)(iVar5 + 0x1b4) = 5;
        iVar5 = 0;
        do {
          iVar6 = param_1[0x10];
          if ((((iVar6 != 0) && (*(int *)(iVar6 + 0x18) == 0)) && (*(int *)(iVar6 + 4) - 3U < 2)) &&
             (iVar6 = xmlTextReaderExpand(param_1), iVar6 == 0)) {
            return 0xffffffff;
          }
          if ((((param_1[0x26] != 0) && (iVar6 = param_1[0x10], iVar6 != 0)) &&
              ((*(int *)(iVar6 + 4) == 1 && (*(int *)(iVar6 + 0x24) != 0)))) &&
             ((iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar6 + 0x24) + 8),
                                   "http://www.w3.org/2003/XInclude"), iVar6 != 0 ||
              (iVar6 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 8),
                                   "http://www.w3.org/2001/XInclude"), iVar6 != 0)))) {
            if (param_1[0x28] == 0) {
              iVar6 = xmlXIncludeNewContext(*(undefined4 *)(param_1[5] + 8));
              param_1[0x28] = iVar6;
              xmlXIncludeSetFlags(iVar6,param_1[0x2e] & 0xffff7fff);
            }
            iVar6 = xmlTextReaderExpand(param_1);
            if (iVar6 == 0) {
              return 0xffffffff;
            }
            xmlXIncludeProcessNode(param_1[0x28],param_1[0x10]);
          }
          iVar6 = param_1[0x10];
          if (iVar6 == 0) {
LAB_00090ea4:
            iVar6 = param_1[0x10];
            if ((((iVar6 == 0) || (*(int *)(iVar6 + 4) != 0x11)) || (param_1[0x17] == 0)) ||
               (iVar6 != *(int *)(param_1[0x17] + 0xc))) {
              if ((param_1[2] != 0) && (iVar6 != 0)) {
                if (*(int *)(iVar6 + 4) == 1) {
                  if ((param_1[4] != 2) && (param_1[4] != 4)) {
                    FUN_0008f7ae(param_1);
                  }
                }
                else if (*(int *)(iVar6 + 4) - 3U < 2) {
                  uVar10 = *(undefined4 *)(iVar6 + 0x28);
                  uVar2 = xmlStrlen(uVar10);
                  FUN_0008f49c(param_1,uVar10,uVar2);
                }
              }
              if (((param_1[0x2a] < 1) || (param_1[4] == 2)) || (param_1[4] == 4))
              goto LAB_00091016;
              iVar5 = 0;
              goto LAB_00090ffe;
            }
            iVar6 = FUN_0008ead0(param_1);
            param_1[0x12] = param_1[0x12] + 1;
            param_1[0x10] = iVar6;
          }
          else {
            iVar7 = *(int *)(iVar6 + 4);
            if (iVar7 == 0x13) {
              iVar6 = param_1[0x29] + 1;
            }
            else {
              if (iVar7 != 0x14) {
                if ((iVar7 == 5) && (piVar12 = (int *)param_1[5], piVar12 != (int *)0x0)) {
                  if (piVar12[4] == 1) {
                    if (((*(int *)(iVar6 + 0xc) == 0) && (*piVar12 != 0)) &&
                       (pcVar8 = *(code **)(*piVar12 + 0x14), pcVar8 != (code *)0x0)) {
                      uVar2 = (*pcVar8)(piVar12,*(undefined4 *)(iVar6 + 8));
                      *(undefined4 *)(iVar6 + 0xc) = uVar2;
                    }
                    iVar6 = *(int *)(param_1[0x10] + 0xc);
                    if (((iVar6 != 0) && (*(int *)(iVar6 + 4) == 0x11)) &&
                       (*(int *)(iVar6 + 0xc) != 0)) {
                      FUN_0008ee00(param_1);
                      param_1[0x10] = *(int *)(*(int *)(param_1[0x10] + 0xc) + 0xc);
                    }
                  }
                  else if (param_1[2] != 0) {
                    iVar7 = iVar6;
                    do {
                      iVar9 = *(int *)(iVar7 + 4);
                      if (iVar9 == 5) {
                        if (((*(int *)(iVar7 + 0xc) == 0) && (*piVar12 != 0)) &&
                           (pcVar8 = *(code **)(*piVar12 + 0x14), pcVar8 != (code *)0x0)) {
                          uVar2 = (*pcVar8)(piVar12,*(undefined4 *)(iVar7 + 8));
                          *(undefined4 *)(iVar7 + 0xc) = uVar2;
                        }
                        iVar9 = *(int *)(iVar7 + 0xc);
                        if (((iVar9 == 0) || (*(int *)(iVar9 + 4) != 0x11)) ||
                           (*(int *)(iVar9 + 0xc) == 0)) {
                          if (iVar6 != iVar7) {
                            iVar7 = *(int *)(iVar7 + 0x18);
                            goto LAB_00090f20;
                          }
                          break;
                        }
                        FUN_0008ee00(param_1,iVar7);
                        iVar9 = *(int *)(*(int *)(iVar7 + 0xc) + 0xc);
                        if (iVar9 == 0) break;
                      }
                      else {
                        if (iVar9 == 1) {
                          param_1[0x10] = iVar7;
                          FUN_0008f7ae(param_1);
                        }
                        else if (iVar9 - 3U < 2) {
                          uVar10 = *(undefined4 *)(iVar7 + 0x28);
                          uVar2 = xmlStrlen(uVar10);
                          FUN_0008f49c(param_1,uVar10,uVar2);
                        }
LAB_00090f20:
                        iVar9 = *(int *)(iVar7 + 0xc);
                        if (iVar9 == 0) {
                          if (*(int *)(iVar7 + 4) == 1) {
                            FUN_0008ed0e(param_1);
                          }
                          iVar9 = *(int *)(iVar7 + 0x18);
                          if (iVar9 == 0) {
                            do {
                              iVar7 = *(int *)(iVar7 + 0x14);
                              if (*(int *)(iVar7 + 4) == 1) {
                                if (param_1[0x18] == 0) {
                                  while ((iVar9 = *(int *)(iVar7 + 0x10), iVar9 != 0 &&
                                         (-1 < (int)((uint)*(ushort *)(iVar9 + 0x3a) << 0x1e)))) {
                                    xmlUnlinkNode(iVar9);
                                    FUN_0008f630(param_1,iVar9);
                                  }
                                }
                                param_1[0x10] = iVar7;
                                FUN_0008ed0e(param_1);
                              }
                              if (((*(int *)(iVar7 + 4) == 0x11) && (param_1[0x17] != 0)) &&
                                 (iVar7 == *(int *)(param_1[0x17] + 0xc))) {
                                iVar7 = FUN_0008ead0(param_1);
                              }
                              if (iVar6 == iVar7) goto LAB_00090f16;
                              iVar9 = *(int *)(iVar7 + 0x18);
                            } while (iVar9 == 0);
                          }
                        }
                      }
                      iVar7 = iVar9;
                    } while (iVar6 != iVar9);
LAB_00090f16:
                    param_1[0x10] = iVar6;
                  }
                }
                goto LAB_00090ea4;
              }
              iVar6 = param_1[0x29] + -1;
            }
            param_1[0x29] = iVar6;
          }
LAB_00090b9e:
          if (param_1[0x10] == 0) {
            if (*param_1 == 3) {
              return 0;
            }
            return 0xffffffff;
          }
          while (((iVar6 = param_1[0x10], iVar6 != 0 && (*(int *)(iVar6 + 0x18) == 0)) &&
                 (iVar7 = param_1[5], *(int *)(iVar7 + 0x38) == iVar1))) {
            if (((((iVar11 != 4) && (iVar9 = *(int *)(iVar6 + 0xc), iVar9 != 0)) &&
                 (iVar4 = *(int *)(iVar6 + 4), iVar4 != 5)) &&
                ((*(int *)(iVar9 + 4) != 3 || (*(int *)(iVar9 + 0x18) != 0)))) &&
               ((iVar4 != 9 && (1 < iVar4 - 0xdU)))) goto LAB_00090c12;
            iVar9 = *(int *)(iVar7 + 0x34);
            if ((((iVar9 != 0) && (iVar6 != iVar9)) && (iVar9 != *(int *)(iVar6 + 0x14))) ||
               (*(int *)(iVar7 + 0xac) == -1)) break;
            iVar6 = FUN_0008ebdc(param_1);
            if (iVar6 < 0) goto LAB_00090b26;
            if (param_1[0x10] == 0) goto LAB_00090d3c;
          }
          if (iVar11 == 4) {
LAB_00090c32:
            if (*(int *)(iVar6 + 0x18) == 0) {
              if ((((iVar11 == 1) && (*(int *)(iVar6 + 4) == 1)) && (*(int *)(iVar6 + 0xc) == 0)) &&
                 (-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1f))) goto LAB_00090c56;
              if ((param_1[2] != 0) && (*(int *)(iVar6 + 4) == 1)) {
                FUN_0008ed0e(param_1);
              }
              if ((0 < param_1[0x2d]) &&
                 ((int)((uint)*(ushort *)(param_1[0x10] + 0x3a) << 0x1d) < 0)) {
                param_1[0x2d] = param_1[0x2d] + -1;
              }
              iVar6 = *(int *)(param_1[0x10] + 0x14);
              param_1[0x10] = iVar6;
              if (((iVar6 == 0) || ((*(uint *)(iVar6 + 4) & 0xfffffffb) == 9)) ||
                 (*(uint *)(iVar6 + 4) == 0x15)) {
                if (*param_1 != 3) {
                  iVar1 = xmlParseChunk(param_1[5],&DAT_000befd6,0,1,piVar13,iVar1,param_3);
                  param_1[4] = 5;
                  if (iVar1 != 0) {
                    return 0xffffffff;
                  }
                }
                param_1[0x10] = 0;
                param_1[0x12] = -1;
                if ((((iVar5 != 0) && (param_1[0x2d] == 0)) &&
                    ((param_1[0x29] == 0 && ((param_1[0x18] == 0 && (*(int *)(iVar5 + 4) != 0xe)))))
                    ) && (-1 < (int)((uint)*(ushort *)(iVar5 + 0x3a) << 0x1e))) {
                  xmlUnlinkNode(iVar5);
                  FUN_0008f630(param_1,iVar5);
                }
LAB_00090d3c:
                iVar5 = 5;
LAB_00090a98:
                param_1[4] = iVar5;
                return 0;
              }
              if ((((param_1[0x2d] == 0) && (param_1[0x29] == 0)) && (param_1[0x18] == 0)) &&
                 ((iVar6 = *(int *)(iVar6 + 0x10), iVar6 != 0 &&
                  (-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1e))))) {
                xmlUnlinkNode(iVar6);
                FUN_0008f630(param_1,iVar6);
              }
              param_1[0x12] = param_1[0x12] + -1;
              iVar6 = 4;
              goto LAB_00090c2e;
            }
            if (((iVar11 == 1) && (*(int *)(iVar6 + 4) == 1)) &&
               ((*(int *)(iVar6 + 0xc) == 0 &&
                ((-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1f) && (param_1[0x29] < 1)))))) {
LAB_00090c56:
              iVar6 = 2;
              goto LAB_00090c2e;
            }
            if ((param_1[2] != 0) && (*(int *)(iVar6 + 4) == 1)) {
              FUN_0008ed0e(param_1);
            }
            if ((0 < param_1[0x2d]) && ((int)((uint)*(ushort *)(param_1[0x10] + 0x3a) << 0x1d) < 0))
            {
              param_1[0x2d] = param_1[0x2d] + -1;
            }
            iVar6 = *(int *)(param_1[0x10] + 0x18);
            param_1[4] = 1;
            param_1[0x10] = iVar6;
            if (((((param_1[0x2d] == 0) && (param_1[0x29] == 0)) && (param_1[0x18] == 0)) &&
                ((iVar6 = *(int *)(iVar6 + 0x1c), iVar6 != 0 && (*(int *)(iVar6 + 4) != 0xe)))) &&
               (-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1e))) {
              xmlUnlinkNode(iVar6);
              FUN_0008f630(param_1,iVar6);
            }
          }
          else {
LAB_00090c12:
            if ((*(int *)(iVar6 + 0xc) == 0) ||
               ((*(uint *)(iVar6 + 4) < 0x14 &&
                ((int)((0x84020U >> (*(uint *)(iVar6 + 4) & 0xff)) << 0x1f) < 0))))
            goto LAB_00090c32;
            param_1[0x10] = *(int *)(iVar6 + 0xc);
            param_1[0x12] = param_1[0x12] + 1;
            iVar6 = 1;
LAB_00090c2e:
            param_1[4] = iVar6;
          }
        } while( true );
      }
LAB_00090b26:
      *param_1 = 2;
      param_1[4] = 6;
    }
  }
  return 0xffffffff;
  while (iVar5 = iVar5 + 1, iVar5 < param_1[0x2a]) {
LAB_00090ffe:
    iVar1 = xmlPatternMatch(*(undefined4 *)(param_1[0x2c] + iVar5 * 4),param_1[0x10]);
    if (iVar1 == 1) {
      xmlTextReaderPreserve(param_1);
      break;
    }
  }
LAB_00091016:
  if (((param_1[2] == 4) && (param_1[0x24] == 0)) && (param_1[0x22] != 0)) {
    iVar5 = xmlSchemaIsValid();
    param_1[0x24] = (uint)(iVar5 == 0);
    return 1;
  }
  return 1;
}
