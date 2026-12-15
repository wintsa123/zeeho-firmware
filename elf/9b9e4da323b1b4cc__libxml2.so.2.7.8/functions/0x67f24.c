// 功能：实现 xmlNanoHTTPMethodRedir：处理相关业务逻辑；调用 xmlNanoHTTPInit、FUN_00067a68、strcmp、strlen、FUN_000678a0，使用字符串 "GET"，并访问全局量 DAT_000d71f8，根据条件分支处理。
// 名称：xmlNanoHTTPMethodRedir
// 地址：0x67f24
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
xmlNanoHTTPMethodRedir
          (int param_1,char *param_2,int param_3,undefined4 *param_4,int *param_5,char *param_6,
          int param_7)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  size_t sVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  byte *pbVar10;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  char *pcVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  int local_4c;
  int local_44;

  if (param_1 != 0) {
    if (param_2 == (char *)0x0) {
      param_2 = "GET";
    }
    xmlNanoHTTPInit();
    local_44 = 0xb;
    iVar15 = 0;
    while( true ) {
      if (iVar15 == 0) {
        puVar2 = (undefined4 *)FUN_00067a68(param_1);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
      }
      else {
        puVar2 = (undefined4 *)FUN_00067a68(iVar15);
        uVar9 = (*xmlMemStrdup)(iVar15);
        puVar2[0x13] = uVar9;
      }
      if (((char *)*puVar2 == (char *)0x0) ||
         (iVar3 = strcmp((char *)*puVar2,"http"), pcVar11 = DAT_000d71f8, iVar3 != 0)) break;
      pcVar14 = (char *)puVar2[1];
      if (pcVar14 == (char *)0x0) {
        uVar9 = 0x7e6;
        pcVar11 = "Failed to identify host in URI";
        goto LAB_00067f8c;
      }
      sVar4 = strlen(pcVar14);
      if (pcVar11 == (char *)0x0) {
        uVar9 = puVar2[2];
      }
      else {
        sVar4 = (sVar4 + 8) * 2;
        pcVar14 = pcVar11;
        uVar9 = DAT_000d7200;
      }
      iVar3 = FUN_000678a0(pcVar14,uVar9);
      if (iVar3 == -1) goto LAB_00067f92;
      puVar2[5] = iVar3;
      local_4c = 0;
      if (param_3 != 0) {
        sVar4 = sVar4 + 0x24;
        local_4c = param_7;
      }
      if (param_6 != (char *)0x0) {
        sVar5 = strlen(param_6);
        sVar4 = sVar4 + 2 + sVar5;
      }
      if ((param_4 != (undefined4 *)0x0) && ((char *)*param_4 != (char *)0x0)) {
        sVar5 = strlen((char *)*param_4);
        sVar4 = sVar4 + 0x10 + sVar5;
      }
      if ((char *)puVar2[4] != (char *)0x0) {
        sVar5 = strlen((char *)puVar2[4]);
        sVar4 = sVar4 + 1 + sVar5;
      }
      sVar5 = strlen(param_2);
      sVar6 = strlen((char *)puVar2[3]);
      iVar3 = sVar5 + sVar6 + sVar4;
      if (puVar2[2] == 0x50) {
        sVar4 = iVar3 + 0x18;
      }
      else if (DAT_000d71f8 == (char *)0x0) {
        sVar4 = iVar3 + 0x1e;
      }
      else {
        sVar4 = iVar3 + 0x24;
      }
      pcVar11 = (char *)(*xmlMallocAtomic)(sVar4);
      if (pcVar11 == (char *)0x0) {
        FUN_000676be(puVar2);
        FUN_000676a8("allocating header buffer");
        return (undefined4 *)0x0;
      }
      pcVar14 = (char *)puVar2[3];
      if (DAT_000d71f8 == (char *)0x0) {
        iVar3 = snprintf(pcVar11,sVar4,"%s %s",param_2,pcVar14);
      }
      else {
        pcVar12 = (char *)puVar2[1];
        if (puVar2[2] == 0x50) {
          iVar3 = snprintf(pcVar11,sVar4,"%s http://%s%s",param_2,pcVar12,pcVar14);
          pcVar14 = pcVar12;
        }
        else {
          iVar3 = snprintf(pcVar11,sVar4,"%s http://%s:%d%s",param_2,pcVar12,puVar2[2],pcVar14);
          pcVar14 = pcVar12;
        }
      }
      pcVar12 = pcVar11 + iVar3;
      if (puVar2[4] != 0) {
        iVar3 = snprintf(pcVar12,sVar4 - ((int)pcVar12 - (int)pcVar11),"?%s",puVar2[4],pcVar14);
        pcVar12 = pcVar12 + iVar3;
      }
      sVar5 = sVar4 - ((int)pcVar12 - (int)pcVar11);
      if (puVar2[2] == 0x50) {
        iVar3 = snprintf(pcVar12,sVar5," HTTP/1.0\r\nHost: %s\r\n",(char *)puVar2[1]);
      }
      else {
        iVar3 = snprintf(pcVar12,sVar5," HTTP/1.0\r\nHost: %s:%d\r\n",(char *)puVar2[1],puVar2[2]);
      }
      pcVar12 = pcVar12 + iVar3;
      if ((param_4 != (undefined4 *)0x0) && ((char *)*param_4 != (char *)0x0)) {
        iVar3 = snprintf(pcVar12,sVar4 - ((int)pcVar12 - (int)pcVar11),"Content-Type: %s\r\n",
                         (char *)*param_4);
        pcVar12 = pcVar12 + iVar3;
      }
      if (param_6 != (char *)0x0) {
        iVar3 = snprintf(pcVar12,sVar4 - ((int)pcVar12 - (int)pcVar11),"%s",param_6);
        pcVar12 = pcVar12 + iVar3;
      }
      sVar4 = sVar4 - ((int)pcVar12 - (int)pcVar11);
      if (param_3 == 0) {
        snprintf(pcVar12,sVar4,"\r\n");
      }
      else {
        snprintf(pcVar12,sVar4,"Content-Length: %d\r\n\r\n",local_4c);
      }
      puVar2[6] = 1;
      puVar2[7] = pcVar11;
      puVar2[8] = pcVar11;
      sVar4 = strlen(pcVar11);
      FUN_00067b10(puVar2,pcVar11,sVar4);
      if ((param_3 != 0) && ((int)(puVar2[6] << 0x1f) < 0)) {
        FUN_00067b10(puVar2,param_3,local_4c);
      }
      puVar2[6] = 2;
      while (pcVar11 = (char *)FUN_00067cdc(puVar2), pcVar11 != (char *)0x0) {
        if (*pcVar11 == '\0') {
          puVar2[10] = puVar2[0xc];
          (*xmlFree)();
          break;
        }
        iVar3 = strncmp(pcVar11,"HTTP/",5);
        if (iVar3 == 0) {
          iVar3 = 0;
          pbVar10 = (byte *)(pcVar11 + 5);
          while( true ) {
            uVar17 = *pbVar10 - 0x30;
            if (9 < (uVar17 & 0xff)) break;
            iVar3 = iVar3 * 10 + uVar17;
            pbVar10 = pbVar10 + 1;
          }
          if (*pbVar10 == 0x2e) {
            if ((pbVar10[1] - 0x30 & 0xff) < 10) {
              iVar3 = iVar3 * 10 + (pbVar10[1] - 0x30);
              pbVar13 = pbVar10 + 2;
            }
            else {
              pbVar13 = pbVar10 + 1;
            }
            do {
              pbVar10 = pbVar13;
              pbVar13 = pbVar10 + 1;
            } while (*pbVar10 - 0x30 < 10);
          }
          else {
            iVar3 = iVar3 * 10;
          }
          if ((*pbVar10 == 0x20) || (*pbVar10 == 9)) {
            do {
              do {
                pbVar13 = pbVar10;
                uVar17 = (uint)*pbVar13;
                pbVar10 = pbVar13 + 1;
              } while (uVar17 == 0x20);
            } while (uVar17 == 9);
            if (uVar17 - 0x30 < 10) {
              pbVar13 = pbVar13 + -1;
              iVar7 = 0;
              while( true ) {
                pbVar13 = pbVar13 + 1;
                bVar1 = *pbVar13;
                uVar17 = bVar1 - 0x30;
                if (9 < (uVar17 & 0xff)) break;
                iVar7 = iVar7 * 10 + uVar17;
              }
              if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) {
                puVar2[0xf] = iVar7;
                puVar2[0x10] = iVar3;
              }
            }
          }
        }
        else {
          iVar3 = xmlStrncasecmp(pcVar11,"Content-Type:",0xd);
          if (iVar3 == 0) {
            pbVar10 = (byte *)(pcVar11 + 0xd);
            while( true ) {
              if ((*pbVar10 != 0x20) && (*pbVar10 != 9)) break;
              pbVar10 = pbVar10 + 1;
            }
            if (puVar2[0x12] != 0) {
              (*xmlFree)();
            }
            uVar9 = (*xmlMemStrdup)(pbVar10);
            puVar2[0x12] = uVar9;
            pbVar13 = pbVar10;
            do {
              pbVar16 = pbVar13;
              bVar1 = *pbVar16;
              if ((((bVar1 & 0xdf) == 0) || (bVar1 == 9)) || (bVar1 == 0x3b)) break;
              pbVar13 = pbVar16 + 1;
            } while (bVar1 != 0x2c);
            if (puVar2[0x16] != 0) {
              (*xmlFree)();
            }
            uVar9 = xmlStrndup(pbVar10,(int)pbVar16 - (int)pbVar10);
            puVar2[0x16] = uVar9;
            iVar3 = xmlStrstr(puVar2[0x12],"charset=");
            if (iVar3 != 0) {
              pbVar13 = (byte *)(iVar3 + 8);
              pbVar10 = pbVar13;
              while( true ) {
                pbVar16 = pbVar10;
                bVar1 = *pbVar16;
                if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
                if ((bVar1 == 0x3b) || (pbVar10 = pbVar16 + 1, bVar1 == 0x2c)) break;
              }
LAB_0006838e:
              if (puVar2[0x15] != 0) {
                (*xmlFree)();
              }
              uVar9 = xmlStrndup(pbVar13,(int)pbVar16 - (int)pbVar13);
              puVar2[0x15] = uVar9;
            }
          }
          else {
            iVar3 = xmlStrncasecmp(pcVar11,"ContentType:",0xc);
            if (iVar3 == 0) {
              if (puVar2[0x12] == 0) {
                pbVar10 = (byte *)(pcVar11 + 0xc);
                while( true ) {
                  if ((*pbVar10 != 0x20) && (*pbVar10 != 9)) break;
                  pbVar10 = pbVar10 + 1;
                }
                uVar9 = (*xmlMemStrdup)(pbVar10);
                puVar2[0x12] = uVar9;
                pbVar13 = pbVar10;
                do {
                  pbVar16 = pbVar13;
                  bVar1 = *pbVar16;
                  if ((((bVar1 & 0xdf) == 0) || (bVar1 == 9)) || (bVar1 == 0x3b)) break;
                  pbVar13 = pbVar16 + 1;
                } while (bVar1 != 0x2c);
                if (puVar2[0x16] != 0) {
                  (*xmlFree)();
                }
                uVar9 = xmlStrndup(pbVar10,(int)pbVar16 - (int)pbVar10);
                puVar2[0x16] = uVar9;
                iVar3 = xmlStrstr(puVar2[0x12],"charset=");
                if (iVar3 != 0) {
                  pbVar13 = (byte *)(iVar3 + 8);
                  pbVar10 = pbVar13;
                  while( true ) {
                    pbVar16 = pbVar10;
                    bVar1 = *pbVar16;
                    if (((bVar1 & 0xdf) == 0) || (bVar1 == 9)) break;
                    if ((bVar1 == 0x3b) || (pbVar10 = pbVar16 + 1, bVar1 == 0x2c)) break;
                  }
                  goto LAB_0006838e;
                }
              }
            }
            else {
              iVar3 = xmlStrncasecmp(pcVar11,"Location:",9);
              if (iVar3 == 0) {
                pcVar14 = pcVar11 + 9;
                do {
                  do {
                    pcVar12 = pcVar14;
                    pcVar14 = pcVar12 + 1;
                  } while (*pcVar12 == ' ');
                } while (*pcVar12 == '\t');
                if (puVar2[0x13] != 0) {
                  (*xmlFree)();
                }
                if (*pcVar12 == '/') {
                  uVar9 = xmlStrdup("http://");
                  uVar9 = xmlStrcat(uVar9,puVar2[1]);
                  uVar9 = xmlStrcat(uVar9,pcVar12);
                }
                else {
                  uVar9 = (*xmlMemStrdup)(pcVar12);
                }
                puVar2[0x13] = uVar9;
              }
              else {
                iVar3 = xmlStrncasecmp(pcVar11,"WWW-Authenticate:",0x11);
                if (iVar3 == 0) {
                  pcVar14 = pcVar11 + 0x11;
                  do {
                    do {
                      pcVar12 = pcVar14;
                      pcVar14 = pcVar12 + 1;
                    } while (*pcVar12 == ' ');
                  } while (*pcVar12 == '\t');
                }
                else {
                  iVar3 = xmlStrncasecmp(pcVar11,"Proxy-Authenticate:",0x13);
                  if (iVar3 != 0) {
                    iVar3 = xmlStrncasecmp(pcVar11,"Content-Length:",0xf);
                    if (iVar3 == 0) {
                      lVar8 = strtol(pcVar11 + 0xf,(char **)0x0,10);
                      puVar2[0x11] = lVar8;
                    }
                    goto LAB_000682d6;
                  }
                  pcVar14 = pcVar11 + 0x13;
                  do {
                    do {
                      pcVar12 = pcVar14;
                      pcVar14 = pcVar12 + 1;
                    } while (*pcVar12 == ' ');
                  } while (*pcVar12 == '\t');
                }
                if (puVar2[0x14] != 0) {
                  (*xmlFree)();
                }
                uVar9 = (*xmlMemStrdup)(pcVar12);
                puVar2[0x14] = uVar9;
              }
            }
          }
        }
LAB_000682d6:
        (*xmlFree)(pcVar11);
      }
      if ((puVar2[0x13] == 0) || (99 < puVar2[0xf] - 300)) {
        if (param_4 != (undefined4 *)0x0) {
          uVar9 = 0;
          if (puVar2[0x12] != 0) {
            uVar9 = (*xmlMemStrdup)();
          }
          *param_4 = uVar9;
        }
        if (param_5 != (int *)0x0) {
          *param_5 = iVar15;
          return puVar2;
        }
        if (iVar15 == 0) {
          return puVar2;
        }
        (*xmlFree)(iVar15);
        return puVar2;
      }
      do {
        iVar3 = FUN_00067b80(puVar2);
      } while (0 < iVar3);
      local_44 = local_44 + -1;
      if (local_44 == 0) goto LAB_00067f92;
      if (iVar15 != 0) {
        (*xmlFree)(iVar15);
      }
      iVar15 = (*xmlMemStrdup)(puVar2[0x13]);
      FUN_000676be(puVar2);
      param_7 = local_4c;
    }
    uVar9 = 0x7e4;
    pcVar11 = "Not a valid HTTP URI";
LAB_00067f8c:
    __xmlIOErr(10,uVar9,pcVar11);
LAB_00067f92:
    FUN_000676be(puVar2);
    if (iVar15 != 0) {
      (*xmlFree)(iVar15);
    }
  }
  return (undefined4 *)0x0;
}
