// 功能：实现 xmlSaveUri：设置、写入或发送数据；调用 FUN_00052fc4、FUN_00053000、snprintf、xmlStrEqual，使用字符串 "saving URI "，并访问全局量 LAB_000533ca，根据条件分支处理。
// 名称：xmlSaveUri
// 地址：0x53234
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSaveUri(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  char cVar6;
  byte bVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  int local_2c [2];

  if (param_1 == (int *)0x0) {
    return 0;
  }
  local_2c[0] = 0x50;
  iVar1 = (*xmlMallocAtomic)(0x51);
  if (iVar1 == 0) {
    FUN_00052fc4("saving URI\n");
    return 0;
  }
  pcVar10 = (char *)*param_1;
  iVar11 = 0;
  if (pcVar10 != (char *)0x0) {
    if (*pcVar10 == '\0') {
      iVar13 = 0;
    }
    else {
      iVar11 = 0;
      do {
        while (iVar13 = iVar11 + 1, local_2c[0] <= iVar11) {
          iVar2 = FUN_00053000(iVar1,local_2c);
          if (iVar2 == 0) goto LAB_000533ca;
          *(char *)(iVar2 + iVar11) = *pcVar10;
          pcVar10 = pcVar10 + 1;
          iVar11 = iVar13;
          iVar1 = iVar2;
          if (*pcVar10 == '\0') goto LAB_000532aa;
        }
        *(char *)(iVar1 + iVar11) = *pcVar10;
        pcVar10 = pcVar10 + 1;
        iVar11 = iVar13;
      } while (*pcVar10 != '\0');
    }
LAB_000532aa:
    iVar2 = iVar1;
    if ((local_2c[0] <= iVar13) && (iVar2 = FUN_00053000(iVar1,local_2c), iVar2 == 0))
    goto LAB_000533ca;
    iVar11 = iVar13 + 1;
    *(undefined1 *)(iVar2 + iVar13) = 0x3a;
    iVar1 = iVar2;
  }
  pbVar8 = (byte *)param_1[1];
  if (pbVar8 == (byte *)0x0) {
    if ((param_1[3] == 0) && (param_1[5] != -1)) {
      iVar2 = iVar1;
      if (param_1[2] != 0) {
        if ((local_2c[0] <= iVar11 + 3) && (iVar2 = FUN_00053000(iVar1,local_2c), iVar2 == 0))
        goto LAB_000533ca;
        iVar1 = iVar2 + iVar11;
        *(undefined1 *)(iVar2 + iVar11) = 0x2f;
        iVar11 = iVar11 + 2;
        *(undefined1 *)(iVar1 + 1) = 0x2f;
        if (*(byte *)param_1[2] != 0) {
          iVar13 = iVar11;
          iVar1 = iVar2;
          pbVar8 = (byte *)param_1[2];
          do {
            iVar11 = iVar13 + 3;
            iVar2 = iVar1;
            if ((local_2c[0] <= iVar11) && (iVar2 = FUN_00053000(iVar1,local_2c), iVar2 == 0))
            goto LAB_000533ca;
            pbVar14 = pbVar8 + 1;
            bVar7 = *pbVar8;
            uVar5 = (uint)bVar7;
            uVar9 = uVar5 - 0x5f & 0xff;
            if (uVar9 < 0x20) {
              uVar9 = 0x8ffffffdU >> uVar9 & 1;
            }
            else {
              uVar9 = uVar5 - 0x21 & 0xff;
              if (uVar9 < 0x1d) {
                uVar9 = 0x17ffbfe9U >> uVar9 & 1;
              }
              else {
                uVar9 = 0;
              }
            }
            if (uVar5 - 0x40 < 0x1b) {
              uVar9 = 1;
            }
            if (uVar9 == 0) {
              if (uVar5 < 0xa0) {
                cVar4 = '0';
              }
              else {
                cVar4 = '7';
              }
              *(undefined1 *)(iVar2 + iVar13) = 0x25;
              if ((uVar5 & 0xf) < 10) {
                cVar6 = '0';
              }
              else {
                cVar6 = '7';
              }
              *(byte *)(iVar2 + iVar13 + 1) = cVar4 + (bVar7 >> 4);
              *(char *)(iVar2 + iVar13 + 2) = cVar6 + (char)(uVar5 & 0xf);
            }
            else {
              *(byte *)(iVar2 + iVar13) = bVar7;
              iVar11 = iVar13 + 1;
            }
            iVar13 = iVar11;
            iVar1 = iVar2;
            pbVar8 = pbVar14;
          } while (*pbVar14 != 0);
        }
        goto LAB_000535c6;
      }
      iVar13 = *param_1;
      if (iVar13 != 0) {
        if (local_2c[0] <= iVar11 + 3) {
          iVar2 = FUN_00053000(iVar1,local_2c);
          if (iVar2 == 0) goto LAB_000533ca;
          goto LAB_000535c6;
        }
        pbVar8 = (byte *)param_1[6];
        if (pbVar8 == (byte *)0x0) goto LAB_0005367c;
        goto LAB_000535d4;
      }
      pbVar14 = (byte *)param_1[6];
      iVar12 = iVar11;
      if (pbVar14 != (byte *)0x0) goto LAB_00053878;
    }
    else {
      iVar13 = iVar1;
      if ((local_2c[0] <= iVar11 + 3) && (iVar13 = FUN_00053000(iVar1,local_2c), iVar13 == 0))
      goto LAB_000533ca;
      iVar1 = iVar13 + iVar11;
      *(undefined1 *)(iVar13 + iVar11) = 0x2f;
      iVar11 = iVar11 + 2;
      *(undefined1 *)(iVar1 + 1) = 0x2f;
      pbVar8 = (byte *)param_1[4];
      iVar2 = iVar13;
      if (pbVar8 != (byte *)0x0) {
        if (*pbVar8 != 0) {
          iVar2 = iVar11;
          iVar1 = iVar13;
          do {
            iVar11 = iVar2 + 3;
            iVar13 = iVar1;
            if (local_2c[0] <= iVar11) {
              iVar13 = FUN_00053000(iVar1,local_2c);
              if (iVar13 == 0) goto LAB_000533ca;
            }
            pbVar14 = pbVar8 + 1;
            bVar7 = *pbVar8;
            uVar9 = (uint)bVar7;
            uVar5 = uVar9 - 0x21 & 0xff;
            if ((uVar9 & 0xffffffdf) - 0x41 < 0x1a) {
LAB_0005346e:
              *(byte *)(iVar13 + iVar2) = bVar7;
              iVar11 = iVar2 + 1;
            }
            else {
              uVar3 = (uint)(uVar9 == 0x5f);
              if (uVar5 < 0x1d) {
                uVar3 = uVar3 | 0x17ffbfe9U >> uVar5 & 1;
              }
              if (uVar9 == 0x7e) {
                uVar3 = 1;
              }
              if (uVar3 != 0) goto LAB_0005346e;
              if (uVar9 < 0xa0) {
                cVar4 = '0';
              }
              else {
                cVar4 = '7';
              }
              *(undefined1 *)(iVar13 + iVar2) = 0x25;
              if ((uVar9 & 0xf) < 10) {
                cVar6 = '0';
              }
              else {
                cVar6 = '7';
              }
              *(byte *)(iVar13 + iVar2 + 1) = cVar4 + (bVar7 >> 4);
              *(char *)(iVar13 + iVar2 + 2) = cVar6 + (char)(uVar9 & 0xf);
            }
            pbVar8 = pbVar14;
            iVar2 = iVar11;
            iVar1 = iVar13;
          } while (*pbVar14 != 0);
        }
        iVar2 = iVar13;
        if (local_2c[0] <= iVar11 + 3) {
          iVar2 = FUN_00053000(iVar13,local_2c);
          iVar1 = iVar13;
          if (iVar2 == 0) goto LAB_000533ca;
        }
        *(undefined1 *)(iVar2 + iVar11) = 0x40;
        iVar11 = iVar11 + 1;
      }
      pcVar10 = (char *)param_1[3];
      if (pcVar10 != (char *)0x0) {
        if (*pcVar10 != '\0') {
          iVar13 = iVar11;
          iVar1 = iVar2;
          do {
            iVar11 = iVar13 + 1;
            iVar2 = iVar1;
            if (local_2c[0] <= iVar13) {
              iVar2 = FUN_00053000(iVar1,local_2c);
              if (iVar2 == 0) goto LAB_000533ca;
            }
            *(char *)(iVar2 + iVar13) = *pcVar10;
            pcVar10 = pcVar10 + 1;
            iVar13 = iVar11;
            iVar1 = iVar2;
          } while (*pcVar10 != '\0');
        }
        iVar1 = param_1[5];
        if (0 < iVar1) {
          iVar13 = iVar2;
          if (local_2c[0] <= iVar11 + 10) {
            iVar13 = FUN_00053000(iVar2,local_2c);
            iVar1 = iVar2;
            if (iVar13 == 0) goto LAB_000533ca;
            iVar1 = param_1[5];
          }
          iVar1 = snprintf((char *)(iVar13 + iVar11),local_2c[0] - iVar11,":%d",iVar1);
          iVar11 = iVar1 + iVar11;
          iVar2 = iVar13;
        }
      }
LAB_000535c6:
      pbVar8 = (byte *)param_1[6];
      iVar1 = iVar2;
      if (pbVar8 != (byte *)0x0) {
        iVar13 = *param_1;
        pbVar14 = pbVar8;
        iVar12 = iVar11;
        if (iVar13 == 0) {
LAB_00053878:
          bVar7 = *pbVar14;
LAB_000535dc:
          pbVar8 = pbVar14;
          iVar11 = iVar12;
          iVar1 = iVar2;
          if (bVar7 == 0) goto LAB_0005367c;
        }
        else {
LAB_000535d4:
          bVar7 = *pbVar8;
          pbVar14 = pbVar8;
          iVar12 = iVar11;
          iVar2 = iVar1;
          if (bVar7 != 0x2f) goto LAB_000535dc;
          if (((pbVar8[1] & 0xffffffdf) - 0x41 < 0x1a) && (pbVar8[2] == 0x3a)) {
            iVar13 = xmlStrEqual(iVar13,&DAT_000c78d0);
            if (iVar13 == 0) goto LAB_00053878;
            iVar12 = iVar11 + 3;
            if (local_2c[0] <= iVar12) {
              iVar2 = FUN_00053000(iVar1,local_2c);
              if (iVar2 == 0) goto LAB_000533ca;
            }
            pbVar14 = pbVar8 + 3;
            *(byte *)(iVar2 + iVar11) = *pbVar8;
            *(byte *)(iVar2 + iVar11 + 1) = pbVar8[1];
            *(byte *)(iVar2 + iVar11 + 2) = pbVar8[2];
            bVar7 = *pbVar14;
            goto LAB_000535dc;
          }
        }
        iVar13 = iVar11;
        do {
          iVar11 = iVar13 + 3;
          iVar2 = iVar1;
          if (local_2c[0] <= iVar11) {
            iVar2 = FUN_00053000(iVar1,local_2c);
            if (iVar2 == 0) goto LAB_000533ca;
          }
          pbVar14 = pbVar8 + 1;
          bVar7 = *pbVar8;
          uVar5 = (uint)bVar7;
          uVar9 = uVar5 - 0x5f & 0xff;
          if (uVar9 < 0x20) {
            uVar9 = 0x8ffffffdU >> uVar9 & 1;
          }
          else {
            uVar9 = uVar5 - 0x21 & 0xff;
            if (uVar9 < 0x1d) {
              uVar9 = 0x15ffffe9U >> uVar9 & 1;
            }
            else {
              uVar9 = 0;
            }
          }
          if (uVar5 - 0x40 < 0x1b) {
            uVar9 = 1;
          }
          if (uVar9 == 0) {
            if (uVar5 < 0xa0) {
              cVar4 = '0';
            }
            else {
              cVar4 = '7';
            }
            *(undefined1 *)(iVar2 + iVar13) = 0x25;
            if ((uVar5 & 0xf) < 10) {
              cVar6 = '0';
            }
            else {
              cVar6 = '7';
            }
            *(byte *)(iVar2 + iVar13 + 1) = cVar4 + (bVar7 >> 4);
            *(char *)(iVar2 + iVar13 + 2) = cVar6 + (char)(uVar5 & 0xf);
          }
          else {
            *(byte *)(iVar2 + iVar13) = bVar7;
            iVar11 = iVar13 + 1;
          }
          iVar13 = iVar11;
          iVar1 = iVar2;
          pbVar8 = pbVar14;
        } while (*pbVar14 != 0);
      }
    }
LAB_0005367c:
    if (param_1[10] == 0) {
      if (param_1[7] != 0) {
        iVar13 = iVar1;
        if (local_2c[0] <= iVar11 + 3) {
          iVar13 = FUN_00053000(iVar1,local_2c);
          if (iVar13 == 0) goto LAB_000533ca;
        }
        *(undefined1 *)(iVar13 + iVar11) = 0x3f;
        bVar7 = *(byte *)param_1[7];
        pbVar8 = (byte *)param_1[7];
        iVar11 = iVar11 + 1;
        iVar1 = iVar13;
        while (bVar7 != 0) {
          iVar2 = iVar11 + 3;
          iVar13 = iVar1;
          if (local_2c[0] <= iVar2) {
            iVar13 = FUN_00053000(iVar1,local_2c);
            if (iVar13 == 0) goto LAB_000533ca;
          }
          bVar7 = *pbVar8;
          uVar5 = (uint)bVar7;
          if (uVar5 - 0x61 < 0x1a) {
LAB_00053802:
            *(byte *)(iVar13 + iVar11) = bVar7;
            iVar2 = iVar11 + 1;
          }
          else {
            uVar9 = uVar5 - 0x21 & 0xff;
            if (0x1c < uVar9) {
              if (uVar5 != 0x7e) {
                uVar9 = uVar5 & 0xfd;
                bVar17 = 0x5c < uVar9;
                if (uVar9 != 0x5d) {
                  bVar17 = 0x1b < uVar5 - 0x3f;
                }
                if (bVar17 && (uVar9 != 0x5d && uVar5 - 0x3f != 0x1c)) goto LAB_0005383e;
              }
              goto LAB_00053802;
            }
            if ((int)((0x17ffffe9U >> uVar9) << 0x1f) < 0) goto LAB_00053802;
LAB_0005383e:
            if (uVar5 < 0xa0) {
              cVar4 = '0';
            }
            else {
              cVar4 = '7';
            }
            *(undefined1 *)(iVar13 + iVar11) = 0x25;
            if ((uVar5 & 0xf) < 10) {
              cVar6 = '0';
            }
            else {
              cVar6 = '7';
            }
            *(byte *)(iVar13 + iVar11 + 1) = cVar4 + (bVar7 >> 4);
            *(char *)(iVar13 + iVar11 + 2) = cVar6 + (char)(uVar5 & 0xf);
          }
          bVar7 = pbVar8[1];
          pbVar8 = pbVar8 + 1;
          iVar11 = iVar2;
          iVar1 = iVar13;
        }
      }
    }
    else {
      iVar13 = iVar1;
      if (local_2c[0] <= iVar11 + 1) {
        iVar13 = FUN_00053000(iVar1,local_2c);
        if (iVar13 == 0) goto LAB_000533ca;
      }
      *(undefined1 *)(iVar13 + iVar11) = 0x3f;
      pcVar10 = (char *)param_1[10];
      cVar4 = *pcVar10;
      iVar11 = iVar11 + 1;
      iVar1 = iVar13;
      while (cVar4 != '\0') {
        iVar13 = iVar1;
        if (local_2c[0] <= iVar11 + 1) {
          iVar13 = FUN_00053000(iVar1,local_2c);
          if (iVar13 == 0) goto LAB_000533ca;
        }
        *(char *)(iVar13 + iVar11) = *pcVar10;
        pcVar10 = pcVar10 + 1;
        iVar11 = iVar11 + 1;
        iVar1 = iVar13;
        cVar4 = *pcVar10;
      }
    }
  }
  else if (*pbVar8 != 0) {
    iVar13 = iVar11;
    do {
      iVar11 = iVar13 + 3;
      if (local_2c[0] <= iVar11) {
        iVar2 = FUN_00053000(iVar1,local_2c);
        if (iVar2 == 0) goto LAB_000533ca;
        iVar1 = iVar2;
      }
      pbVar14 = pbVar8 + 1;
      bVar7 = *pbVar8;
      uVar9 = (uint)bVar7;
      uVar5 = uVar9 - 0x3f;
      bVar17 = 0x5c < (uVar9 & 0xfd);
      bVar15 = (uVar9 & 0xfd) == 0x5d;
      if (!bVar15) {
        bVar17 = 0x1b < uVar5;
      }
      bVar16 = uVar5 != 0x1c;
      if (!bVar17 || (bVar15 || !bVar16)) {
        uVar5 = 1;
      }
      if (bVar17 && (!bVar15 && bVar16)) {
        uVar5 = 0;
      }
      if ((!bVar17 || (bVar15 || !bVar16)) || (uVar9 - 0x61 < 0x1a)) {
LAB_000532f4:
        *(byte *)(iVar1 + iVar13) = bVar7;
        iVar11 = iVar13 + 1;
      }
      else {
        uVar3 = uVar9 - 0x21 & 0xff;
        if (uVar3 < 0x1d) {
          uVar5 = 0x17ffffe9U >> uVar3 & 1;
        }
        if (uVar9 == 0x7e) {
          uVar5 = uVar5 | 1;
        }
        if (uVar5 != 0) goto LAB_000532f4;
        if (uVar9 < 0xa0) {
          cVar4 = '0';
        }
        else {
          cVar4 = '7';
        }
        *(undefined1 *)(iVar1 + iVar13) = 0x25;
        if ((uVar9 & 0xf) < 10) {
          cVar6 = '0';
        }
        else {
          cVar6 = '7';
        }
        *(byte *)(iVar1 + iVar13 + 1) = cVar4 + (bVar7 >> 4);
        *(char *)(iVar1 + iVar13 + 2) = cVar6 + (char)(uVar9 & 0xf);
      }
      iVar13 = iVar11;
      pbVar8 = pbVar14;
    } while (*pbVar14 != 0);
  }
  if (param_1[8] != 0) {
    iVar13 = iVar1;
    if (local_2c[0] <= iVar11 + 3) {
      iVar13 = FUN_00053000(iVar1,local_2c);
      if (iVar13 == 0) goto LAB_000533ca;
    }
    *(undefined1 *)(iVar13 + iVar11) = 0x23;
    bVar7 = *(byte *)param_1[8];
    pbVar8 = (byte *)param_1[8];
    iVar11 = iVar11 + 1;
    iVar1 = iVar13;
    while (bVar7 != 0) {
      iVar2 = iVar11 + 3;
      iVar13 = iVar1;
      if (local_2c[0] <= iVar2) {
        iVar13 = FUN_00053000(iVar1,local_2c);
        if (iVar13 == 0) goto LAB_000533ca;
      }
      bVar7 = *pbVar8;
      uVar5 = (uint)bVar7;
      if (uVar5 - 0x61 < 0x1a) {
LAB_00053364:
        *(byte *)(iVar13 + iVar11) = bVar7;
        iVar2 = iVar11 + 1;
      }
      else {
        uVar9 = uVar5 - 0x21 & 0xff;
        if (0x1c < uVar9) {
          if (uVar5 != 0x7e) {
            uVar9 = uVar5 & 0xfd;
            bVar17 = 0x5c < uVar9;
            if (uVar9 != 0x5d) {
              bVar17 = 0x1b < uVar5 - 0x3f;
            }
            if (bVar17 && (uVar9 != 0x5d && uVar5 - 0x3f != 0x1c)) goto LAB_0005339a;
          }
          goto LAB_00053364;
        }
        if ((int)((0x17ffffe9U >> uVar9) << 0x1f) < 0) goto LAB_00053364;
LAB_0005339a:
        if (uVar5 < 0xa0) {
          cVar4 = '0';
        }
        else {
          cVar4 = '7';
        }
        *(undefined1 *)(iVar13 + iVar11) = 0x25;
        if ((uVar5 & 0xf) < 10) {
          cVar6 = '0';
        }
        else {
          cVar6 = '7';
        }
        *(byte *)(iVar13 + iVar11 + 1) = cVar4 + (bVar7 >> 4);
        *(char *)(iVar13 + iVar11 + 2) = cVar6 + (char)(uVar5 & 0xf);
      }
      bVar7 = pbVar8[1];
      pbVar8 = pbVar8 + 1;
      iVar11 = iVar2;
      iVar1 = iVar13;
    }
  }
  iVar13 = iVar1;
  if (local_2c[0] <= iVar11) {
    iVar13 = FUN_00053000(iVar1,local_2c);
    if (iVar13 == 0) {
LAB_000533ca:
      (*xmlFree)(iVar1);
      return 0;
    }
  }
  *(undefined1 *)(iVar13 + iVar11) = 0;
  return iVar13;
}
