// 功能：实现 xmlNanoHTTPMethodRedir：处理相关业务逻辑；调用 FUN_00078c5c、FUN_00078a98、__xmlIOErr、FUN_000785e8、strcmp，使用字符串 "GET"，并访问全局量 DAT_000f72bc，根据条件分支处理。
// 名称：xmlNanoHTTPMethodRedir
// 地址：0x78d34
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
xmlNanoHTTPMethodRedir
          (int param_1,char *param_2,int param_3,undefined4 *param_4,int *param_5,char *param_6,
          int param_7)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  int iVar6;
  size_t sVar7;
  size_t sVar8;
  long lVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  char *local_50;
  int local_48;

  if (param_1 != 0) {
    local_50 = param_2;
    if (param_2 == (char *)0x0) {
      local_50 = "GET";
    }
    if (DAT_000f72bc == 0) {
      FUN_00078c5c();
    }
    iVar17 = 0;
    local_48 = 0xb;
LAB_00079074:
    puVar2 = (undefined4 *)FUN_00078a98(param_1);
    if (puVar2 != (undefined4 *)0x0) {
      do {
        if ((char *)*puVar2 == (char *)0x0) {
LAB_00079518:
          uVar3 = 0x7e4;
          pcVar14 = "Not a valid HTTP URI";
LAB_00079520:
          __xmlIOErr(10,uVar3,pcVar14);
          FUN_000785e8(puVar2);
joined_r0x00079530:
          if (iVar17 == 0) {
            return (undefined4 *)0x0;
          }
          (*xmlFree)(iVar17);
          return (undefined4 *)0x0;
        }
        iVar4 = strcmp((char *)*puVar2,"http");
        iVar6 = DAT_000f72b8;
        if (iVar4 != 0) goto LAB_00079518;
        pcVar14 = (char *)puVar2[1];
        if (pcVar14 == (char *)0x0) {
          uVar3 = 0x7e6;
          pcVar14 = "Failed to identify host in URI";
          goto LAB_00079520;
        }
        if (DAT_000f72b8 == 0) {
          sVar5 = strlen(pcVar14);
          iVar6 = FUN_000787e8(pcVar14,puVar2[2]);
        }
        else {
          sVar5 = strlen(pcVar14);
          sVar5 = (sVar5 + 8) * 2;
          iVar6 = FUN_000787e8(iVar6,DAT_000f72c0);
        }
        if (iVar6 == -1) {
LAB_0007940c:
          FUN_000785e8(puVar2);
          goto joined_r0x00079530;
        }
        puVar2[5] = iVar6;
        if (param_3 == 0) {
          param_7 = 0;
        }
        else {
          sVar5 = sVar5 + 0x24;
        }
        if (param_6 != (char *)0x0) {
          sVar7 = strlen(param_6);
          sVar5 = sVar5 + 2 + sVar7;
        }
        if ((param_4 != (undefined4 *)0x0) && ((char *)*param_4 != (char *)0x0)) {
          sVar7 = strlen((char *)*param_4);
          sVar5 = sVar5 + 0x10 + sVar7;
        }
        if ((char *)puVar2[4] != (char *)0x0) {
          sVar7 = strlen((char *)puVar2[4]);
          sVar5 = sVar5 + 1 + sVar7;
        }
        sVar7 = strlen(local_50);
        sVar8 = strlen((char *)puVar2[3]);
        iVar6 = sVar7 + sVar5 + sVar8;
        if (puVar2[2] == 0x50) {
          sVar5 = iVar6 + 0x18;
        }
        else if (DAT_000f72b8 == 0) {
          sVar5 = iVar6 + 0x1e;
        }
        else {
          sVar5 = iVar6 + 0x24;
        }
        pcVar14 = (char *)(*xmlMallocAtomic)(sVar5);
        if (pcVar14 == (char *)0x0) {
          FUN_000785e8(puVar2);
          __xmlSimpleError(10,2,0,0,"allocating header buffer");
          return (undefined4 *)0x0;
        }
        if (DAT_000f72b8 == 0) {
          pcVar15 = (char *)puVar2[3];
          iVar6 = snprintf(pcVar14,sVar5,"%s %s",local_50,pcVar15);
          pcVar16 = pcVar14 + iVar6;
        }
        else if (puVar2[2] == 0x50) {
          pcVar15 = (char *)puVar2[1];
          iVar6 = snprintf(pcVar14,sVar5,"%s http://%s%s",local_50,pcVar15,(char *)puVar2[3]);
          pcVar16 = pcVar14 + iVar6;
        }
        else {
          pcVar15 = (char *)puVar2[1];
          iVar6 = snprintf(pcVar14,sVar5,"%s http://%s:%d%s",local_50,pcVar15,puVar2[2],
                           (char *)puVar2[3]);
          pcVar16 = pcVar14 + iVar6;
        }
        if (puVar2[4] != 0) {
          iVar6 = snprintf(pcVar16,sVar5 - iVar6,"?%s",puVar2[4],pcVar15);
          pcVar16 = pcVar16 + iVar6;
          iVar6 = (int)pcVar16 - (int)pcVar14;
        }
        if (puVar2[2] == 0x50) {
          iVar6 = snprintf(pcVar16,sVar5 - iVar6," HTTP/1.0\r\nHost: %s\r\n",(char *)puVar2[1]);
        }
        else {
          iVar6 = snprintf(pcVar16,sVar5 - iVar6," HTTP/1.0\r\nHost: %s:%d\r\n",(char *)puVar2[1],
                           puVar2[2]);
        }
        pcVar16 = pcVar16 + iVar6;
        if ((param_4 != (undefined4 *)0x0) && ((char *)*param_4 != (char *)0x0)) {
          iVar6 = snprintf(pcVar16,sVar5 - ((int)pcVar16 - (int)pcVar14),"Content-Type: %s\r\n",
                           (char *)*param_4);
          pcVar16 = pcVar16 + iVar6;
        }
        if (param_6 != (char *)0x0) {
          iVar6 = snprintf(pcVar16,sVar5 - ((int)pcVar16 - (int)pcVar14),"%s",param_6);
          pcVar16 = pcVar16 + iVar6;
        }
        sVar5 = sVar5 - ((int)pcVar16 - (int)pcVar14);
        if (param_3 == 0) {
          snprintf(pcVar16,sVar5,"\r\n");
          puVar2[7] = pcVar14;
          puVar2[8] = pcVar14;
          puVar2[6] = 1;
          sVar5 = strlen(pcVar14);
          FUN_00078a14(puVar2 + 5,pcVar14,sVar5);
        }
        else {
          snprintf(pcVar16,sVar5,"Content-Length: %d\r\n\r\n",param_7);
          puVar2[6] = 1;
          puVar2[7] = pcVar14;
          puVar2[8] = pcVar14;
          sVar5 = strlen(pcVar14);
          FUN_00078a14(puVar2 + 5,pcVar14,sVar5);
          if ((int)(puVar2[6] << 0x1f) < 0) {
            FUN_00078a14(puVar2 + 5,param_3,param_7);
          }
        }
        puVar2[6] = 2;
        pcVar14 = (char *)FUN_000784f0(puVar2);
        while (pcVar14 != (char *)0x0) {
          if (*pcVar14 == '\0') {
            puVar2[10] = puVar2[0xc];
            (*xmlFree)();
            break;
          }
          iVar6 = strncmp(pcVar14,"HTTP/",5);
          if (iVar6 == 0) {
            uVar13 = (uint)(byte)pcVar14[5];
            pbVar12 = (byte *)(pcVar14 + 5);
            uVar11 = uVar13 - 0x30;
            iVar6 = 0;
            if ((uVar11 & 0xff) < 10) {
              iVar6 = 0;
              do {
                pbVar12 = pbVar12 + 1;
                uVar13 = (uint)*pbVar12;
                iVar6 = iVar6 * 10 + uVar11;
                uVar11 = uVar13 - 0x30;
              } while ((uVar11 & 0xff) < 10);
            }
            if (uVar13 == 0x2e) {
              uVar11 = (uint)pbVar12[1];
              if ((uVar11 - 0x30 & 0xff) < 10) {
                pbVar10 = pbVar12 + 2;
                iVar6 = iVar6 * 10 + (uVar11 - 0x30);
                pbVar12 = pbVar12 + 2;
                bVar1 = *pbVar10;
                while (uVar11 = (uint)bVar1, uVar11 - 0x30 < 10) {
                  pbVar12 = pbVar12 + 1;
                  bVar1 = *pbVar12;
                }
              }
              else {
                pbVar12 = pbVar12 + 1;
              }
            }
            else {
              uVar11 = (uint)*pbVar12;
              iVar6 = iVar6 * 10;
            }
            if (uVar11 == 0x20 || uVar11 == 9) {
              while (uVar11 == 9 || uVar11 == 0x20) {
                pbVar12 = pbVar12 + 1;
                uVar11 = (uint)*pbVar12;
              }
              if (uVar11 - 0x30 < 10) {
                uVar13 = (uint)*pbVar12;
                uVar11 = uVar13 - 0x30;
                iVar4 = 0;
                if ((uVar11 & 0xff) < 10) {
                  iVar4 = 0;
                  do {
                    pbVar12 = pbVar12 + 1;
                    uVar13 = (uint)*pbVar12;
                    iVar4 = iVar4 * 10 + uVar11;
                    uVar11 = uVar13 - 0x30;
                  } while ((uVar11 & 0xff) < 10);
                }
                if (uVar13 == 9 || (uVar13 & 0xdf) == 0) {
                  puVar2[0xf] = iVar4;
                  puVar2[0x10] = iVar6;
                }
              }
            }
          }
          else {
            iVar6 = xmlStrncasecmp(pcVar14,"Content-Type:",0xd);
            if (iVar6 == 0) {
              pbVar12 = (byte *)(pcVar14 + 0xd);
              if (pcVar14[0xd] == ' ' || pcVar14[0xd] == '\t') {
                do {
                  pbVar12 = pbVar12 + 1;
                } while (*pbVar12 == 9 || *pbVar12 == 0x20);
              }
              if (puVar2[0x12] != 0) {
                (*xmlFree)();
              }
              uVar3 = (*xmlMemStrdup)(pbVar12);
              puVar2[0x12] = uVar3;
              bVar1 = *pbVar12;
              iVar6 = 0;
              if ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 0x3b && bVar1 != 9))) {
                pbVar10 = pbVar12;
                do {
                  pbVar10 = pbVar10 + 1;
                  bVar1 = *pbVar10;
                } while ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 9 && bVar1 != 0x3b)));
                iVar6 = (int)pbVar10 - (int)pbVar12;
              }
              if (puVar2[0x16] != 0) {
                (*xmlFree)();
              }
              uVar3 = xmlStrndup(pbVar12,iVar6);
              puVar2[0x16] = uVar3;
              iVar6 = xmlStrstr(puVar2[0x12],"charset=");
              if (iVar6 != 0) {
                bVar1 = *(byte *)(iVar6 + 8);
                pbVar12 = (byte *)(iVar6 + 8);
                iVar6 = 0;
                if ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 0x3b && bVar1 != 9))) {
                  pbVar10 = pbVar12;
                  do {
                    pbVar10 = pbVar10 + 1;
                    bVar1 = *pbVar10;
                  } while ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 9 && bVar1 != 0x3b)));
LAB_000791a6:
                  iVar6 = (int)pbVar10 - (int)pbVar12;
                }
LAB_000791a8:
                if (puVar2[0x15] != 0) {
                  (*xmlFree)();
                }
                uVar3 = xmlStrndup(pbVar12,iVar6);
                puVar2[0x15] = uVar3;
              }
            }
            else {
              iVar6 = xmlStrncasecmp(pcVar14,"ContentType:",0xc);
              if (iVar6 == 0) {
                if (puVar2[0x12] == 0) {
                  pbVar12 = (byte *)(pcVar14 + 0xc);
                  if (pcVar14[0xc] == ' ' || pcVar14[0xc] == '\t') {
                    do {
                      pbVar12 = pbVar12 + 1;
                    } while (*pbVar12 == 9 || *pbVar12 == 0x20);
                  }
                  uVar3 = (*xmlMemStrdup)(pbVar12);
                  puVar2[0x12] = uVar3;
                  bVar1 = *pbVar12;
                  iVar6 = 0;
                  if ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 0x3b && bVar1 != 9))) {
                    pbVar10 = pbVar12;
                    do {
                      pbVar10 = pbVar10 + 1;
                      bVar1 = *pbVar10;
                    } while ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 9 && bVar1 != 0x3b))
                            );
                    iVar6 = (int)pbVar10 - (int)pbVar12;
                  }
                  if (puVar2[0x16] != 0) {
                    (*xmlFree)();
                  }
                  uVar3 = xmlStrndup(pbVar12,iVar6);
                  puVar2[0x16] = uVar3;
                  iVar6 = xmlStrstr(puVar2[0x12],"charset=");
                  if (iVar6 != 0) {
                    bVar1 = *(byte *)(iVar6 + 8);
                    pbVar12 = (byte *)(iVar6 + 8);
                    iVar6 = 0;
                    if ((bVar1 & 0xdf) != 0 && (bVar1 != 0x2c && (bVar1 != 0x3b && bVar1 != 9))) {
                      pbVar10 = pbVar12;
                      do {
                        pbVar10 = pbVar10 + 1;
                        bVar1 = *pbVar10;
                      } while ((bVar1 & 0xdf) != 0 &&
                               (bVar1 != 0x2c && (bVar1 != 9 && bVar1 != 0x3b)));
                      goto LAB_000791a6;
                    }
                    goto LAB_000791a8;
                  }
                }
              }
              else {
                iVar6 = xmlStrncasecmp(pcVar14,"Location:",9);
                if (iVar6 == 0) {
                  pcVar15 = pcVar14 + 9;
                  if (pcVar14[9] == '\t' || pcVar14[9] == ' ') {
                    do {
                      pcVar15 = pcVar15 + 1;
                    } while (*pcVar15 == '\t' || *pcVar15 == ' ');
                  }
                  if (puVar2[0x13] != 0) {
                    (*xmlFree)();
                  }
                  if (*pcVar15 == '/') {
                    uVar3 = xmlStrdup(&DAT_000c7254);
                    uVar3 = xmlStrcat(uVar3,puVar2[1]);
                    uVar3 = xmlStrcat(uVar3,pcVar15);
                    puVar2[0x13] = uVar3;
                  }
                  else {
                    uVar3 = (*xmlMemStrdup)(pcVar15);
                    puVar2[0x13] = uVar3;
                  }
                }
                else {
                  iVar6 = xmlStrncasecmp(pcVar14,"WWW-Authenticate:",0x11);
                  if (iVar6 == 0) {
                    pcVar15 = pcVar14 + 0x11;
                    if (pcVar14[0x11] == ' ' || pcVar14[0x11] == '\t') {
                      do {
                        pcVar15 = pcVar15 + 1;
                      } while (*pcVar15 == '\t' || *pcVar15 == ' ');
                    }
                  }
                  else {
                    iVar6 = xmlStrncasecmp(pcVar14,"Proxy-Authenticate:",0x13);
                    if (iVar6 != 0) {
                      iVar6 = xmlStrncasecmp(pcVar14,"Content-Length:",0xf);
                      if (iVar6 == 0) {
                        lVar9 = strtol(pcVar14 + 0xf,(char **)0x0,10);
                        puVar2[0x11] = lVar9;
                      }
                      goto LAB_00079002;
                    }
                    pcVar15 = pcVar14 + 0x13;
                    if (pcVar14[0x13] == ' ' || pcVar14[0x13] == '\t') {
                      do {
                        pcVar15 = pcVar15 + 1;
                      } while (*pcVar15 == '\t' || *pcVar15 == ' ');
                    }
                  }
                  if (puVar2[0x14] != 0) {
                    (*xmlFree)();
                  }
                  uVar3 = (*xmlMemStrdup)(pcVar15);
                  puVar2[0x14] = uVar3;
                }
              }
            }
          }
LAB_00079002:
          (*xmlFree)(pcVar14);
          pcVar14 = (char *)FUN_000784f0(puVar2);
        }
        if ((puVar2[0x13] == 0) || (99 < puVar2[0xf] - 300)) {
          if (param_4 != (undefined4 *)0x0) {
            if (puVar2[0x12] == 0) {
              *param_4 = 0;
            }
            else {
              uVar3 = (*xmlMemStrdup)();
              *param_4 = uVar3;
            }
          }
          if (param_5 == (int *)0x0 || iVar17 == 0) {
            if (iVar17 != 0) {
              (*xmlFree)(iVar17);
              return puVar2;
            }
            if (param_5 == (int *)0x0) {
              return puVar2;
            }
          }
          *param_5 = iVar17;
          return puVar2;
        }
        do {
          iVar6 = FUN_00078350(puVar2);
        } while (0 < iVar6);
        local_48 = local_48 + -1;
        if (local_48 == 0) goto LAB_0007940c;
        if (iVar17 != 0) {
          (*xmlFree)(iVar17);
        }
        iVar17 = (*xmlMemStrdup)(puVar2[0x13]);
        FUN_000785e8(puVar2);
        if (iVar17 == 0) goto LAB_00079074;
        puVar2 = (undefined4 *)FUN_00078a98(iVar17);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        uVar3 = (*xmlMemStrdup)(iVar17);
        puVar2[0x13] = uVar3;
      } while( true );
    }
  }
  return (undefined4 *)0x0;
}
