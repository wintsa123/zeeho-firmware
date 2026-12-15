// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c1434、FUN_000c02c4、FUN_000bfaec、FUN_000c16f8、xmlBufferCreate，使用字符串 "textnoenc"，并访问全局量 DAT_000cde38，根据条件分支处理。
// 名称：FUN_000c0ea0
// 地址：0xc0ea0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000c0ea0(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined4 uVar16;
  bool bVar17;

  if (param_2 == 0) {
    return param_1;
  }
  uVar4 = *(uint *)(param_2 + 4);
  if (uVar4 - 0x13 < 2) {
    return param_1;
  }
  if ((uVar4 & 0xfffffffb) == 9) {
    iVar8 = FUN_000c1434();
    return iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x20);
  if (iVar8 << 0x1b < 0) {
    iVar8 = FUN_000c02c4();
    return iVar8;
  }
  iVar11 = *(int *)(param_1 + 0x18);
  if (uVar4 == 0x12) {
    if (-1 < iVar8 << 0x19) {
      iVar8 = FUN_000bfaec(iVar11,param_2,param_1);
      return iVar8;
    }
  }
  else {
    iVar10 = param_1;
    if ((((*(int *)(param_2 + 0x20) == 0) || (*(int *)(*(int *)(param_2 + 0x20) + 4) != 0xd)) ||
        (iVar10 = iVar8 << 0x1a, iVar10 < 0)) && (-1 < iVar8 << 0x19)) {
      if (uVar4 != 0xe) {
        if (uVar4 == 0xb) {
          iVar8 = FUN_000c16f8(param_1,*(undefined4 *)(param_2 + 0xc));
          return iVar8;
        }
        if (uVar4 == 0xf) {
          iVar8 = *(int *)(iVar11 + 0x10);
          piVar9 = (int *)xmlBufferCreate();
          if (piVar9 == (int *)0x0) {
            return 0;
          }
          xmlDumpElementDecl(piVar9,param_2);
        }
        else if (uVar4 == 0x10) {
          iVar8 = *(int *)(iVar11 + 0x10);
          piVar9 = (int *)xmlBufferCreate();
          if (piVar9 == (int *)0x0) {
            return 0;
          }
          xmlDumpAttributeDecl(piVar9,param_2);
        }
        else {
          if (uVar4 != 0x11) {
            if (uVar4 == 3) {
              if (*(int *)(param_2 + 0x28) == 0) {
                return iVar10;
              }
              if (*(char **)(param_2 + 8) == "textnoenc") {
                iVar8 = xmlOutputBufferWriteString(iVar11);
                return iVar8;
              }
              iVar8 = xmlOutputBufferWriteEscape
                                (iVar11,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
              return iVar8;
            }
            if (uVar4 == 7) {
              if (*(int *)(param_2 + 0x28) == 0) {
                xmlOutputBufferWrite(iVar11,2,&DAT_000cde38);
                xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 8));
                if (*(int *)(param_1 + 0x28) == 2) {
                  FUN_000bfa9c(param_1,0);
                }
              }
              else {
                xmlOutputBufferWrite(iVar11,2,&DAT_000cde38);
                xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 8));
                if (*(int *)(param_2 + 0x28) != 0) {
                  if (*(int *)(param_1 + 0x28) == 2) {
                    FUN_000bfa9c(param_1,0);
                  }
                  else {
                    xmlOutputBufferWrite(iVar11,1,&DAT_000cfb60);
                  }
                  xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 0x28));
                }
              }
              pcVar6 = "?>";
              uVar2 = 2;
            }
            else if (uVar4 == 8) {
              if (*(int *)(param_2 + 0x28) == 0) {
                return iVar10;
              }
              xmlOutputBufferWrite(iVar11,4,&DAT_000cddb8);
              xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 0x28));
              uVar2 = 3;
              pcVar6 = "-->";
            }
            else if (uVar4 == 5) {
              xmlOutputBufferWrite(iVar11,1,&DAT_000c4080);
              xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 8));
              uVar2 = 1;
              pcVar6 = ";";
            }
            else {
              if (uVar4 != 4) {
                if (uVar4 == 2) {
                  iVar8 = FUN_000c0244(param_1,param_2);
                  return iVar8;
                }
                iVar8 = *(int *)(param_1 + 0x28);
                if (iVar8 == 1) {
                  for (iVar10 = *(int *)(param_2 + 0xc); iVar10 != 0;
                      iVar10 = *(int *)(iVar10 + 0x18)) {
                    if (*(int *)(iVar10 + 4) - 3U < 3) {
                      *(undefined4 *)(param_1 + 0x28) = 0;
                      break;
                    }
                  }
                }
                xmlOutputBufferWrite(iVar11,1,&DAT_000cf9d8);
                if ((*(int *)(param_2 + 0x24) != 0) &&
                   (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
                  xmlOutputBufferWriteString(iVar11);
                  xmlOutputBufferWrite(iVar11,1,":");
                }
                xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 8));
                for (piVar9 = *(int **)(param_2 + 0x30); piVar9 != (int *)0x0;
                    piVar9 = (int *)*piVar9) {
                  FUN_000bfaec(*(undefined4 *)(param_1 + 0x18),piVar9,param_1);
                }
                for (iVar10 = *(int *)(param_2 + 0x2c); iVar10 != 0;
                    iVar10 = *(int *)(iVar10 + 0x18)) {
                  FUN_000c0244(param_1,iVar10);
                }
                if ((((*(int *)(param_2 + 4) == 1) || (*(int *)(param_2 + 0x28) == 0)) &&
                    (*(int *)(param_2 + 0xc) == 0)) && ((*(uint *)(param_1 + 0x20) & 4) == 0)) {
                  if (*(int *)(param_1 + 0x28) == 2) {
                    FUN_000bfa9c(param_1);
                  }
                  iVar11 = xmlOutputBufferWrite(iVar11,2,&DAT_000e01c4);
                  *(int *)(param_1 + 0x28) = iVar8;
                  return iVar11;
                }
                if (*(int *)(param_1 + 0x28) == 2) {
                  FUN_000bfa9c(param_1,1);
                }
                xmlOutputBufferWrite(iVar11,1,&DAT_000cf9e0);
                if ((*(int *)(param_2 + 4) != 1) && (*(int *)(param_2 + 0x28) != 0)) {
                  xmlOutputBufferWriteEscape
                            (iVar11,*(int *)(param_2 + 0x28),*(undefined4 *)(param_1 + 0x74));
                }
                iVar10 = *(int *)(param_2 + 0xc);
                if (iVar10 != 0) {
                  if (*(int *)(param_1 + 0x28) == 1) {
                    xmlOutputBufferWrite(iVar11,1,"\n");
                    iVar10 = *(int *)(param_2 + 0xc);
                  }
                  if (-1 < *(int *)(param_1 + 0x24)) {
                    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
                  }
                  FUN_000c16f8(param_1,iVar10);
                  if (0 < *(int *)(param_1 + 0x24)) {
                    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
                  }
                  piVar9 = (int *)__xmlIndentTreeOutput();
                  if ((*piVar9 != 0) && (*(int *)(param_1 + 0x28) == 1)) {
                    iVar10 = *(int *)(param_1 + 0x6c);
                    if (*(int *)(param_1 + 0x24) <= *(int *)(param_1 + 0x6c)) {
                      iVar10 = *(int *)(param_1 + 0x24);
                    }
                    xmlOutputBufferWrite(iVar11,*(int *)(param_1 + 0x70) * iVar10,param_1 + 0x2c);
                  }
                }
                xmlOutputBufferWrite(iVar11,2,&DAT_000cde40);
                if ((*(int *)(param_2 + 0x24) != 0) &&
                   (*(int *)(*(int *)(param_2 + 0x24) + 0xc) != 0)) {
                  xmlOutputBufferWriteString(iVar11);
                  xmlOutputBufferWrite(iVar11,1,":");
                }
                xmlOutputBufferWriteString(iVar11,*(undefined4 *)(param_2 + 8));
                if (*(int *)(param_1 + 0x28) == 2) {
                  FUN_000bfa9c(param_1,0);
                }
                iVar11 = xmlOutputBufferWrite(iVar11,1,&DAT_000cf9e0);
                *(int *)(param_1 + 0x28) = iVar8;
                return iVar11;
              }
              pcVar6 = *(char **)(param_2 + 0x28);
              if ((pcVar6 == (char *)0x0) || (cVar3 = *pcVar6, cVar3 == '\0')) {
                uVar2 = 0xc;
                pcVar6 = "<![CDATA[]]>";
              }
              else {
                pcVar7 = pcVar6;
                do {
                  if (cVar3 == ']') {
                    cVar3 = pcVar6[1];
                    pcVar5 = pcVar6;
                    while (pcVar6 = pcVar5, cVar3 == ']') {
                      if (pcVar5[2] == '>') {
                        pcVar6 = pcVar5 + 2;
                        xmlOutputBufferWrite(iVar11,9,&DAT_000c6c80);
                        xmlOutputBufferWrite(iVar11,(int)pcVar6 - (int)pcVar7,pcVar7);
                        iVar10 = xmlOutputBufferWrite(iVar11,3,&DAT_000e0368);
                        cVar3 = pcVar5[3];
                        pcVar7 = pcVar6;
                        break;
                      }
                      pcVar6 = pcVar5 + 2;
                      pcVar5 = pcVar5 + 1;
                      cVar3 = *pcVar6;
                    }
                  }
                  else {
                    cVar3 = pcVar6[1];
                  }
                  pcVar6 = pcVar6 + 1;
                } while (cVar3 != '\0');
                if (pcVar7 == pcVar6) {
                  return iVar10;
                }
                xmlOutputBufferWrite(iVar11,9,&DAT_000c6c80);
                xmlOutputBufferWriteString(iVar11,pcVar7);
                uVar2 = 3;
                pcVar6 = "]]>";
              }
            }
            iVar8 = xmlOutputBufferWrite(iVar11,uVar2,pcVar6);
            return iVar8;
          }
          iVar8 = *(int *)(iVar11 + 0x10);
          piVar9 = (int *)xmlBufferCreate();
          if (piVar9 == (int *)0x0) {
            return 0;
          }
          xmlDumpEntityDecl(piVar9,param_2);
        }
        if ((iVar8 == 0) || (*(int *)(iVar8 + 0x20) != 0)) {
          iVar8 = -1;
          xmlBufferFree(piVar9);
        }
        else {
          uVar4 = *(uint *)(iVar8 + 8);
          bVar17 = uVar4 <= *(uint *)(iVar8 + 0x18);
          if (*(uint *)(iVar8 + 0x18) != uVar4) {
            bVar17 = 0x7ffffffe < uVar4;
          }
          if (!bVar17) {
            *(uint *)(iVar8 + 0x18) = uVar4;
          }
          uVar4 = *(uint *)(iVar8 + 4);
          bVar17 = uVar4 <= *(uint *)(iVar8 + 0x14);
          if (*(uint *)(iVar8 + 0x14) != uVar4) {
            bVar17 = 0x7ffffffe < uVar4;
          }
          if (!bVar17) {
            *(uint *)(iVar8 + 0x14) = uVar4;
          }
          iVar8 = 0;
          if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) && (piVar9[1] != 0)) {
            iVar8 = xmlBufAdd();
          }
          xmlBufferFree(piVar9);
        }
        return iVar8;
      }
      if (param_2 == 0 || param_1 == 0) {
        return param_1;
      }
      iVar8 = *(int *)(param_1 + 0x18);
      if (iVar8 == 0) {
        return param_1;
      }
      xmlOutputBufferWrite(iVar8,10,"<!DOCTYPE ");
      xmlOutputBufferWriteString(iVar8,*(undefined4 *)(param_2 + 8));
      if (*(int *)(param_2 + 0x34) == 0) {
        if (*(int *)(param_2 + 0x38) == 0) goto LAB_000c17d8;
        uVar2 = 8;
        pcVar6 = " SYSTEM ";
      }
      else {
        xmlOutputBufferWrite(iVar8,8," PUBLIC ");
        xmlBufWriteQuotedString(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(param_2 + 0x34));
        uVar2 = 1;
        pcVar6 = " ";
      }
      xmlOutputBufferWrite(iVar8,uVar2,pcVar6);
      xmlBufWriteQuotedString(*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(param_2 + 0x38));
LAB_000c17d8:
      if (((*(int *)(param_2 + 0x30) == 0) && (*(int *)(param_2 + 0x28) == 0)) &&
         ((*(int *)(param_2 + 0x2c) == 0 &&
          ((*(int *)(param_2 + 0x24) == 0 && (*(int *)(param_2 + 0x3c) == 0)))))) {
        iVar8 = xmlOutputBufferWrite(iVar8,1,&DAT_000cf9e0,0xe);
        return iVar8;
      }
      xmlOutputBufferWrite(iVar8,3,&DAT_000e1774);
      iVar11 = *(int *)(param_2 + 0x20);
      if ((*(int *)(param_2 + 0x24) != 0) && ((iVar11 == 0 || (*(int *)(iVar11 + 0x2c) == param_2)))
         ) {
        xmlBufDumpNotationTable(*(undefined4 *)(iVar8 + 0x10));
        iVar11 = *(int *)(param_2 + 0x20);
      }
      uVar2 = *(undefined4 *)(param_2 + 0xc);
      uVar16 = *(undefined4 *)(param_1 + 0x28);
      uVar14 = *(undefined4 *)(param_1 + 0x24);
      uVar12 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(int *)(param_1 + 0x1c) = iVar11;
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
      FUN_000c16f8(param_1,uVar2);
      *(undefined4 *)(param_1 + 0x24) = uVar14;
      *(undefined4 *)(param_1 + 0x28) = uVar16;
      *(undefined4 *)(param_1 + 0x1c) = uVar12;
      iVar8 = xmlOutputBufferWrite(iVar8,2,&DAT_000e1778,0xe);
      return iVar8;
    }
  }
  puVar13 = *(undefined **)(param_1 + 0x10);
  xmlInitParser();
  iVar8 = *(int *)(param_2 + 0x20);
  if (iVar8 == 0) {
    puVar15 = (undefined *)0x0;
    puVar1 = puVar13;
    if (puVar13 != (undefined *)0x0) goto LAB_000c10fe;
    puVar1 = &DAT_000c42ec;
LAB_000c108c:
    if ((*(int *)(iVar11 + 0xc) != 0) || (*(int *)(iVar11 + 0x14) != 0)) goto LAB_000c1094;
    iVar10 = FUN_000bfb88(*(undefined4 *)(param_1 + 0x18),puVar1);
    if (iVar10 < 0) goto LAB_000c10ba;
    bVar17 = true;
  }
  else {
    puVar15 = *(undefined **)(iVar8 + 0x3c);
    if (*(int *)(param_1 + 0x10) == 0) {
      puVar1 = puVar15;
      if (puVar15 == (undefined *)0x0) goto LAB_000c1076;
    }
    else {
      *(int *)(iVar8 + 0x3c) = *(int *)(param_1 + 0x10);
LAB_000c1076:
      puVar1 = puVar13;
      if (puVar13 == (undefined *)0x0) {
        puVar1 = (undefined *)htmlGetMetaEncoding(iVar8);
        if (puVar1 == (undefined *)0x0) {
          puVar1 = &DAT_000c42ec;
        }
        goto LAB_000c108c;
      }
    }
    htmlSetMetaEncoding(iVar8,puVar1);
LAB_000c10fe:
    if (puVar13 == (undefined *)0x0) goto LAB_000c108c;
LAB_000c1094:
    bVar17 = false;
  }
  if ((*(uint *)(param_1 + 0x20) & 1) == 0) {
    iVar10 = htmlNodeDumpFormatOutput(iVar11,iVar8,param_2,puVar1,0);
  }
  else {
    iVar10 = htmlNodeDumpFormatOutput(iVar11,iVar8,param_2,puVar1,1);
  }
  if (bVar17) {
    iVar11 = *(int *)(param_1 + 0x18);
    xmlOutputBufferFlush(iVar11);
    xmlCharEncCloseFunc(*(undefined4 *)(iVar11 + 0xc));
    iVar10 = xmlBufFree(*(undefined4 *)(iVar11 + 0x14));
    *(undefined4 *)(iVar11 + 0xc) = 0;
    *(undefined4 *)(iVar11 + 0x14) = 0;
  }
  if (iVar8 == 0) {
    return iVar10;
  }
LAB_000c10ba:
  *(undefined **)(iVar8 + 0x3c) = puVar15;
  return iVar10;
}
