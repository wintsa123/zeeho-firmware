// 功能：实现 xmlTextReaderRead：查询、读取或获取所需数据；调用 FUN_000a7c24、xmlTextReaderExpand、xmlStrEqual、xmlXIncludeNewContext、xmlXIncludeSetFlags，使用字符串 "http://www.w3.org/2003/XInclude"，并访问全局量 LAB_000aa1b4，根据条件分支处理。
// 名称：xmlTextReaderRead
// 地址：0xaa14c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlTextReaderRead(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  param_1[0x11] = 0;
  if (param_1[1] == 0) {
    if (param_1[5] == 0) {
      return 0xffffffff;
    }
    if (*param_1 != 0) {
      iVar12 = param_1[0x10];
      iVar10 = param_1[4];
      iVar1 = *(int *)(param_1[5] + 0x38);
      iVar11 = iVar12;
      goto LAB_000aa1b4;
    }
    *param_1 = 1;
    do {
      iVar1 = FUN_000a7c24(param_1);
      if (iVar1 < 0) goto LAB_000aa19a;
      iVar1 = param_1[5];
      if (*(int *)(iVar1 + 0x34) != 0) {
        if (*(int *)(iVar1 + 8) == 0) {
          iVar12 = param_1[0x10];
        }
        else {
          iVar12 = *(int *)(*(int *)(iVar1 + 8) + 0xc);
          param_1[0x10] = iVar12;
        }
        if (iVar12 == 0) {
          iVar12 = **(int **)(iVar1 + 0x40);
          param_1[0x10] = iVar12;
        }
        goto LAB_000aa3bc;
      }
    } while ((*param_1 != 3) && (param_1[4] != 5));
    if (*(int *)(iVar1 + 8) == 0) {
      iVar12 = param_1[0x10];
    }
    else {
      iVar12 = *(int *)(*(int *)(iVar1 + 8) + 0xc);
      param_1[0x10] = iVar12;
    }
    if (iVar12 == 0) {
LAB_000aa19a:
      *param_1 = 2;
      param_1[4] = 6;
      return 0xffffffff;
    }
LAB_000aa3bc:
    param_1[4] = 1;
    param_1[0x12] = 0;
    iVar11 = 0;
    iVar10 = 0;
    *(undefined4 *)(iVar1 + 0x1b4) = 5;
    iVar1 = 0;
LAB_000aa302:
    if (iVar12 == 0) goto LAB_000aa362;
    if ((*(int *)(iVar12 + 0x18) == 0) && (*(int *)(iVar12 + 4) - 3U < 2)) {
      iVar12 = xmlTextReaderExpand(param_1);
      if (iVar12 == 0) {
        return 0xffffffff;
      }
      iVar12 = param_1[0x10];
      if (param_1[0x27] != 0) {
        if (iVar12 != 0) goto LAB_000aa318;
        goto LAB_000aa362;
      }
LAB_000aa75e:
      if (iVar12 == 0) goto LAB_000aa362;
    }
    else if (param_1[0x27] != 0) {
LAB_000aa318:
      if ((*(int *)(iVar12 + 4) == 1) && (*(int *)(iVar12 + 0x24) != 0)) {
        iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar12 + 0x24) + 8),
                             "http://www.w3.org/2003/XInclude");
        if ((iVar12 != 0) ||
           (iVar12 = xmlStrEqual(*(undefined4 *)(*(int *)(param_1[0x10] + 0x24) + 8),
                                 "http://www.w3.org/2001/XInclude"), iVar12 != 0)) {
          if (param_1[0x29] == 0) {
            iVar12 = xmlXIncludeNewContext(*(undefined4 *)(param_1[5] + 8));
            param_1[0x29] = iVar12;
            xmlXIncludeSetFlags(iVar12,param_1[0x2f] & 0xffff7fff);
          }
          iVar12 = xmlTextReaderExpand(param_1);
          if (iVar12 == 0) {
            return 0xffffffff;
          }
          xmlXIncludeProcessNode(param_1[0x29],param_1[0x10]);
        }
        iVar12 = param_1[0x10];
        goto LAB_000aa75e;
      }
      iVar12 = param_1[0x10];
    }
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar6 == 0x13) {
      param_1[0x2a] = param_1[0x2a] + 1;
LAB_000aa2c6:
      iVar12 = param_1[0x10];
      if (iVar12 != 0) goto LAB_000aa1f0;
LAB_000aa2cc:
      if (iVar10 != 4) goto LAB_000aa2d2;
      if (*(int *)(iVar12 + 0x18) != 0) goto LAB_000aa548;
LAB_000aa4a2:
      if ((param_1[2] != 0) && (*(int *)(iVar12 + 4) == 1)) {
LAB_000aa6fc:
        FUN_000a7dd4(param_1);
        iVar12 = param_1[0x10];
      }
LAB_000aa4ae:
      if ((0 < param_1[0x2e]) && ((int)((uint)*(ushort *)(iVar12 + 0x3a) << 0x1d) < 0)) {
        param_1[0x2e] = param_1[0x2e] + -1;
      }
      iVar12 = *(int *)(iVar12 + 0x14);
      param_1[0x10] = iVar12;
      if ((iVar12 == 0) ||
         (*(uint *)(iVar12 + 4) == 0x15 || (*(uint *)(iVar12 + 4) & 0xfffffffb) == 9)) {
        if (*param_1 != 3) {
          iVar1 = xmlParseChunk(param_1[5],"",0,1);
          param_1[4] = 5;
          if (iVar1 != 0) {
            return 0xffffffff;
          }
        }
        param_1[0x10] = 0;
        param_1[0x12] = -1;
        if (((((iVar11 != 0) && (param_1[0x2e] == 0)) && (param_1[0x2a] == 0)) &&
            ((param_1[0x18] == 0 && (*(int *)(iVar11 + 4) != 0xe)))) &&
           (-1 < (int)((uint)*(ushort *)(iVar11 + 0x3a) << 0x1e))) {
          xmlUnlinkNode(iVar11);
          FUN_000a81fc(param_1,iVar11);
        }
LAB_000aa53a:
        param_1[4] = 5;
        return 0;
      }
      if (((param_1[0x2e] == 0) && (param_1[0x2a] == 0)) &&
         ((param_1[0x18] == 0 &&
          ((iVar6 = *(int *)(iVar12 + 0x10), iVar6 != 0 &&
           (-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1e))))))) {
        xmlUnlinkNode(iVar6);
        FUN_000a81fc(param_1,iVar6);
        iVar12 = param_1[0x10];
      }
      param_1[4] = 4;
      param_1[0x12] = param_1[0x12] + -1;
      goto LAB_000aa302;
    }
    if (iVar6 == 0x14) {
      param_1[0x2a] = param_1[0x2a] + -1;
      goto LAB_000aa2c6;
    }
    if ((iVar6 == 5) && (piVar13 = (int *)param_1[5], piVar13 != (int *)0x0)) {
      if (piVar13[4] == 1) {
        if (*(int *)(iVar12 + 0xc) == 0) {
          if ((*piVar13 == 0) || (pcVar7 = *(code **)(*piVar13 + 0x14), pcVar7 == (code *)0x0))
          goto LAB_000aa33a;
          uVar3 = (*pcVar7)(piVar13,*(undefined4 *)(iVar12 + 8));
          *(undefined4 *)(iVar12 + 0xc) = uVar3;
          iVar12 = param_1[0x10];
          iVar6 = *(int *)(iVar12 + 0xc);
          if (iVar6 == 0) goto LAB_000aa33e;
        }
        else {
          iVar12 = param_1[0x10];
          iVar6 = *(int *)(iVar12 + 0xc);
        }
        if ((*(int *)(iVar6 + 4) == 0x11) && (*(int *)(iVar6 + 0xc) != 0)) {
          FUN_000a83f8(param_1);
          iVar12 = *(int *)(*(int *)(param_1[0x10] + 0xc) + 0xc);
          param_1[0x10] = iVar12;
          if (iVar12 == 0) goto LAB_000aa362;
        }
      }
      else {
        if (param_1[2] == 0) goto LAB_000aa33a;
        iVar6 = 5;
        iVar5 = iVar12;
LAB_000aa628:
        if (iVar6 != 5) {
          if (iVar6 == 1) {
            param_1[0x10] = iVar5;
            FUN_000a8c68(param_1);
LAB_000aa646:
            iVar8 = *(int *)(iVar5 + 0xc);
            if (iVar8 != 0) goto LAB_000aa61c;
            if (*(int *)(iVar5 + 4) == 1) {
              FUN_000a7dd4(param_1);
            }
          }
          else {
            if (iVar6 - 3U < 2) {
              uVar9 = *(undefined4 *)(iVar5 + 0x28);
              uVar3 = xmlStrlen(uVar9);
              FUN_000a88e4(param_1,uVar9,uVar3);
              goto LAB_000aa646;
            }
            iVar8 = *(int *)(iVar5 + 0xc);
            if (iVar8 != 0) goto LAB_000aa61c;
          }
          iVar8 = *(int *)(iVar5 + 0x18);
          while (iVar8 == 0) {
            iVar5 = *(int *)(iVar5 + 0x14);
            iVar6 = *(int *)(iVar5 + 4);
            if (iVar6 == 1) {
              if (param_1[0x18] == 0) {
                iVar6 = *(int *)(iVar5 + 0x10);
                while ((iVar6 != 0 && (-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1e)))) {
                  xmlUnlinkNode(iVar6);
                  FUN_000a81fc(param_1,iVar6);
                  iVar6 = *(int *)(iVar5 + 0x10);
                }
              }
              param_1[0x10] = iVar5;
              FUN_000a7dd4(param_1);
              iVar6 = *(int *)(iVar5 + 4);
            }
            if (((iVar6 == 0x11) && (param_1[0x17] != 0)) &&
               (iVar5 == *(int *)(param_1[0x17] + 0xc))) {
              iVar6 = param_1[0x18];
              if (iVar6 < 1) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)software_udf(0xff,0xaa97a);
                (*pcVar7)();
              }
              iVar8 = iVar6 + -1;
              param_1[0x18] = iVar8;
              if (iVar8 == 0) {
                iVar4 = param_1[0x1a];
                iVar6 = 0;
              }
              else {
                iVar4 = param_1[0x1a];
                iVar6 = *(int *)(iVar4 + (iVar6 + 0x3ffffffe) * 4);
              }
              param_1[0x17] = iVar6;
              iVar5 = *(int *)(iVar4 + iVar8 * 4);
              *(undefined4 *)(iVar4 + iVar8 * 4) = 0;
            }
            if (iVar5 == iVar12) goto LAB_000aa89e;
            iVar8 = *(int *)(iVar5 + 0x18);
          }
LAB_000aa61c:
          if (iVar8 == 0 || iVar8 == iVar12) goto LAB_000aa89e;
          iVar6 = *(int *)(iVar8 + 4);
          iVar5 = iVar8;
          goto LAB_000aa628;
        }
        iVar6 = *(int *)(iVar5 + 0xc);
        if (iVar6 != 0) {
LAB_000aa634:
          if ((*(int *)(iVar6 + 4) != 0x11) || (*(int *)(iVar6 + 0xc) == 0)) goto LAB_000aa63c;
          FUN_000a83f8(param_1,iVar5);
          iVar8 = *(int *)(*(int *)(iVar5 + 0xc) + 0xc);
          goto LAB_000aa61c;
        }
        if ((*piVar13 != 0) && (pcVar7 = *(code **)(*piVar13 + 0x14), pcVar7 != (code *)0x0)) {
          iVar6 = (*pcVar7)(piVar13,*(undefined4 *)(iVar5 + 8));
          *(int *)(iVar5 + 0xc) = iVar6;
          if (iVar6 != 0) goto LAB_000aa634;
        }
LAB_000aa63c:
        if (iVar5 != iVar12) {
          iVar5 = *(int *)(iVar5 + 0x18);
          goto LAB_000aa646;
        }
LAB_000aa89e:
        param_1[0x10] = iVar12;
      }
    }
    else {
LAB_000aa33a:
      iVar12 = param_1[0x10];
    }
LAB_000aa33e:
    iVar6 = *(int *)(iVar12 + 4);
    if (iVar6 != 0x11) {
      if (param_1[2] == 0) {
LAB_000aa3e2:
        if (param_1[0x2b] < 1) {
          return 1;
        }
        goto LAB_000aa36a;
      }
      if (iVar6 == 1) {
        if ((param_1[4] - 2U & 0xfffffffd) != 0) {
          FUN_000a8c68(param_1);
        }
      }
      else if (iVar6 - 3U < 2) {
        uVar9 = *(undefined4 *)(iVar12 + 0x28);
        uVar3 = xmlStrlen(uVar9);
        FUN_000a88e4(param_1,uVar9,uVar3);
      }
      goto LAB_000aa362;
    }
    if ((param_1[0x17] == 0) || (*(int *)(param_1[0x17] + 0xc) != iVar12)) {
      if (param_1[2] == 0) goto LAB_000aa3e2;
      goto LAB_000aa362;
    }
    iVar12 = param_1[0x18];
    if (iVar12 < 1) {
      iVar12 = 0;
    }
    else {
      iVar6 = iVar12 + -1;
      param_1[0x18] = iVar6;
      if (iVar6 == 0) {
        iVar5 = param_1[0x1a];
        iVar12 = 0;
      }
      else {
        iVar5 = param_1[0x1a];
        iVar12 = *(int *)(iVar5 + (iVar12 + 0x3ffffffe) * 4);
      }
      param_1[0x17] = iVar12;
      iVar12 = *(int *)(iVar5 + iVar6 * 4);
      *(undefined4 *)(iVar5 + iVar6 * 4) = 0;
    }
    param_1[0x10] = iVar12;
    param_1[0x12] = param_1[0x12] + 1;
LAB_000aa1b4:
    if (iVar12 == 0) {
      uVar3 = 0;
      if (*param_1 != 3) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
LAB_000aa1f0:
    while (*(int *)(iVar12 + 0x18) == 0) {
      iVar6 = param_1[5];
      if (*(int *)(iVar6 + 0x38) != iVar1) goto LAB_000aa2cc;
      if (((iVar10 != 4) && (iVar5 = *(int *)(iVar12 + 0xc), iVar5 != 0)) &&
         ((uVar2 = *(uint *)(iVar12 + 4), uVar2 != 5 &&
          ((*(int *)(iVar5 + 4) != 3 || (*(int *)(iVar5 + 0x18) != 0)))))) {
        bVar14 = 8 < uVar2;
        if (uVar2 != 9) {
          bVar14 = uVar2 != 0xd;
        }
        if (bVar14 && (uVar2 != 9 && uVar2 != 0xe)) goto LAB_000aa2e0;
      }
      iVar5 = *(int *)(iVar6 + 0x34);
      if (((iVar5 != iVar12 && iVar5 != 0) && (iVar5 != *(int *)(iVar12 + 0x14))) ||
         (*(int *)(iVar6 + 0xac) == -1)) goto LAB_000aa2cc;
      iVar12 = FUN_000a7c24(param_1);
      if (iVar12 < 0) goto LAB_000aa19a;
      iVar12 = param_1[0x10];
      if (iVar12 == 0) goto LAB_000aa53a;
    }
    if (iVar10 == 4) {
LAB_000aa548:
      if ((param_1[2] != 0) && (*(int *)(iVar12 + 4) == 1)) {
LAB_000aa558:
        FUN_000a7dd4(param_1);
        iVar12 = param_1[0x10];
      }
    }
    else {
LAB_000aa2d2:
      iVar5 = *(int *)(iVar12 + 0xc);
      if (iVar5 != 0) {
        uVar2 = *(uint *)(iVar12 + 4);
LAB_000aa2e0:
        if ((uVar2 < 0x14) && ((int)((0x84020U >> (uVar2 & 0xff)) << 0x1f) < 0)) goto LAB_000aa3fc;
        param_1[0x10] = iVar5;
        param_1[4] = 1;
        param_1[0x12] = param_1[0x12] + 1;
        iVar12 = iVar5;
        goto LAB_000aa302;
      }
LAB_000aa3fc:
      if (*(int *)(iVar12 + 0x18) == 0) {
        if (iVar10 != 1) goto LAB_000aa4a2;
        if (*(int *)(iVar12 + 4) == 1) {
          if ((*(int *)(iVar12 + 0xc) == 0) &&
             (-1 < (int)((uint)*(ushort *)(iVar12 + 0x3a) << 0x1f))) goto LAB_000aa7bc;
          if (param_1[2] != 0) goto LAB_000aa6fc;
        }
        goto LAB_000aa4ae;
      }
      if (iVar10 != 1) goto LAB_000aa548;
      if (*(int *)(iVar12 + 4) == 1) {
        if (((*(int *)(iVar12 + 0xc) != 0) || ((int)((uint)*(ushort *)(iVar12 + 0x3a) << 0x1f) < 0))
           || (0 < param_1[0x2a])) {
          if (param_1[2] != 0) goto LAB_000aa558;
          goto LAB_000aa412;
        }
LAB_000aa7bc:
        param_1[4] = 2;
        goto LAB_000aa302;
      }
    }
LAB_000aa412:
    iVar6 = param_1[0x2e];
    if ((0 < iVar6) && ((int)((uint)*(ushort *)(iVar12 + 0x3a) << 0x1d) < 0)) {
      iVar6 = iVar6 + -1;
      param_1[0x2e] = iVar6;
    }
    iVar12 = *(int *)(iVar12 + 0x18);
    param_1[4] = 1;
    param_1[0x10] = iVar12;
    if (((iVar6 == 0) && (param_1[0x2a] == 0)) &&
       ((param_1[0x18] == 0 &&
        (((iVar6 = *(int *)(iVar12 + 0x1c), iVar6 != 0 && (*(int *)(iVar6 + 4) != 0xe)) &&
         (-1 < (int)((uint)*(ushort *)(iVar6 + 0x3a) << 0x1e))))))) {
      xmlUnlinkNode(iVar6);
      FUN_000a81fc(param_1,iVar6);
      iVar12 = param_1[0x10];
    }
    goto LAB_000aa302;
  }
  if (param_1[4] == 2) {
    return 0;
  }
  iVar1 = param_1[0x10];
  do {
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1[1] + 0xc);
      if (iVar1 == 0) goto LAB_000aa494;
      uVar2 = *(uint *)(iVar1 + 4);
      param_1[0x10] = iVar1;
      param_1[4] = 0;
    }
    else {
      if (param_1[4] != 4) {
        uVar2 = *(uint *)(iVar1 + 4);
        if (uVar2 < 0x14) {
          if (-1 < (int)((0x84020U >> (uVar2 & 0xff)) << 0x1f)) {
            iVar12 = *(int *)(iVar1 + 0xc);
            if (iVar12 != 0) goto LAB_000aa250;
            if (uVar2 == 2) {
              param_1[4] = 4;
              return 1;
            }
          }
        }
        else {
          iVar12 = *(int *)(iVar1 + 0xc);
          if (iVar12 != 0) {
LAB_000aa250:
            param_1[0x10] = iVar12;
            param_1[4] = 0;
            uVar2 = *(uint *)(iVar12 + 4);
            param_1[0x12] = param_1[0x12] + 1;
            iVar1 = iVar12;
            goto LAB_000aa25e;
          }
        }
      }
      iVar12 = *(int *)(iVar1 + 0x18);
      if (iVar12 == 0) {
        iVar12 = *(int *)(iVar1 + 0x14);
        if (iVar12 == 0) {
          uVar2 = *(uint *)(iVar1 + 4);
          param_1[4] = 2;
        }
        else {
          uVar2 = *(uint *)(iVar12 + 4);
          if ((uVar2 & 0xfffffffb) == 9) {
LAB_000aa494:
            param_1[4] = 2;
            return 0;
          }
          param_1[0x10] = iVar12;
          param_1[4] = 4;
          param_1[0x12] = param_1[0x12] + -1;
          iVar1 = iVar12;
        }
      }
      else {
        param_1[0x10] = iVar12;
        param_1[4] = 0;
        uVar2 = *(uint *)(iVar12 + 4);
        iVar1 = iVar12;
      }
    }
LAB_000aa25e:
    if (1 < uVar2 - 0x13) {
      return 1;
    }
  } while( true );
LAB_000aa362:
  if (0 < param_1[0x2b]) {
LAB_000aa36a:
    if ((param_1[4] - 2U & 0xfffffffd) != 0) {
      iVar1 = 0;
      do {
        iVar12 = xmlPatternMatch(*(undefined4 *)(param_1[0x2d] + iVar1 * 4),param_1[0x10]);
        if (iVar12 == 1) {
          xmlTextReaderPreserve(param_1);
          break;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x2b]);
    }
  }
  if (param_1[2] != 4) {
    return 1;
  }
  if (param_1[0x25] != 0) {
    return 1;
  }
  if (param_1[0x23] == 0) {
    return 1;
  }
  iVar1 = xmlSchemaIsValid();
  param_1[0x25] = (uint)(iVar1 == 0);
  return 1;
}
