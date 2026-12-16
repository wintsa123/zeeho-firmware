// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 time、strlen、strcspn、strncmp、strchr，使用字符串 ";\t\r ="，并访问全局量 DAT_00075880，按多分支选择处理路径。
// 名称：FUN_0001efbc
// 地址：0x1efbc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001efbc(int param_1,int param_2,char *param_3,int param_4,char *param_5,char *param_6,
            char *param_7,char param_8)

{
  byte bVar1;
  code *pcVar2;
  time_t tVar3;
  undefined4 *puVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  void *pvVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  uint uVar14;
  bool bVar15;
  undefined4 uVar16;
  char *pcVar17;
  char *pcVar18;
  undefined4 *puVar19;
  char cVar20;
  undefined4 *puVar21;
  size_t sVar22;
  undefined4 *puVar23;
  char *pcVar24;
  char *__s;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  char *local_40;
  char *local_2c [2];

  tVar3 = time((time_t *)0x0);
  if ((*(byte *)(param_1 + 0x114) < 0x32) &&
     (puVar4 = (undefined4 *)(*DAT_00075880)(1,0x38), puVar4 != (undefined4 *)0x0)) {
    if (param_3 != (char *)0x0) {
      sVar5 = strlen(param_5);
      if (5000 < sVar5) {
        (*DAT_00075874)(puVar4);
        return (undefined4 *)0x0;
      }
      local_40 = (char *)0x0;
LAB_0001f05e:
      cVar20 = *param_5;
      if (cVar20 != '\0') {
        if (cVar20 != '\t' && cVar20 != ' ') {
          sVar5 = strcspn(param_5,";\t\r\n=");
          if (sVar5 != 0) goto LAB_0001f074;
          goto LAB_0001f056;
        }
        goto LAB_0001f05a;
      }
      sVar5 = strcspn(param_5,";\t\r\n=");
      if (sVar5 != 0) {
LAB_0001f074:
        pcVar24 = param_5 + sVar5;
        pcVar18 = pcVar24;
        do {
          pcVar18 = pcVar18 + -1;
          sVar22 = sVar5 - 1;
          if (*pcVar18 != '\t' && *pcVar18 != ' ') {
            pcVar18 = (char *)0x0;
            if (*pcVar24 == '=') goto LAB_0001f0a0;
            pcVar17 = pcVar18;
            pcVar6 = pcVar18;
            __s = pcVar18;
            goto LAB_0001f0dc;
          }
          pcVar17 = (char *)0x1;
          sVar5 = sVar22;
        } while (sVar22 != 0);
        if (*pcVar24 == '=') {
LAB_0001f0a0:
          __s = pcVar24 + 1;
          pcVar18 = pcVar6 + 1 + (int)pcVar24;
          pcVar24 = __s + (int)pcVar6;
          for (pcVar6 = (char *)strcspn(__s,";\r\n"); pcVar6 != (char *)0x0; pcVar6 = pcVar6 + -1) {
            pcVar18 = pcVar18 + -1;
            if (*pcVar18 != '\t' && *pcVar18 != ' ') {
              pcVar18 = (char *)0x0;
              goto LAB_0001f5aa;
            }
          }
          pcVar18 = (char *)0x0;
          pcVar17 = param_3;
          goto LAB_0001f0dc;
        }
        if (puVar4[1] == 0) goto LAB_0001f650;
        goto LAB_0001f130;
      }
      goto LAB_0001f148;
    }
    local_2c[0] = param_3;
    iVar7 = strncmp(param_5,"#HttpOnly_",10);
    if (iVar7 == 0) {
      param_5 = param_5 + 10;
      *(undefined1 *)((int)puVar4 + 0x2f) = 1;
    }
    if (*param_5 == '#') {
      (*DAT_00075874)(puVar4);
    }
    else {
      pcVar18 = strchr(param_5,0xd);
      if (pcVar18 != (char *)0x0) {
        *pcVar18 = '\0';
      }
      pcVar18 = strchr(param_5,10);
      if (pcVar18 != (char *)0x0) {
        *pcVar18 = '\0';
      }
      pcVar18 = strtok_r(param_5,"\t",local_2c);
      if (pcVar18 != (char *)0x0) {
        iVar7 = 0;
LAB_0001f316:
        switch(iVar7) {
        case 0:
          if (*pcVar18 == '.') {
            pcVar18 = pcVar18 + 1;
          }
          iVar7 = (*DAT_0007587c)(pcVar18);
          puVar4[5] = iVar7;
          pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
          bVar25 = iVar7 == 0;
          if (pcVar18 != (char *)0x0 && iVar7 != 0) goto switchD_0001f31c_caseD_1;
          iVar7 = 1;
          bVar15 = !bVar25;
          goto LAB_0001f40c;
        case 1:
          goto switchD_0001f31c_caseD_1;
        case 2:
          goto switchD_0001f31c_caseD_2;
        case 3:
          goto switchD_0001f31c_caseD_3;
        case 4:
          goto switchD_0001f31c_caseD_4;
        case 5:
          goto switchD_0001f31c_caseD_5;
        case 6:
          goto LAB_0001f50c;
        default:
          goto switchD_0001f31c_default;
        }
      }
LAB_0001f73e:
      FUN_0001eba0(puVar4);
    }
  }
  return (undefined4 *)0x0;
switchD_0001f31c_caseD_1:
  iVar7 = curl_strequal(pcVar18,&DAT_00058af8);
  *(bool *)(puVar4 + 0xb) = iVar7 != 0;
  pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
  if (pcVar18 == (char *)0x0) goto LAB_0001f73e;
switchD_0001f31c_caseD_2:
  iVar7 = strcmp("TRUE",pcVar18);
  if ((iVar7 != 0) && (iVar7 = strcmp("FALSE",pcVar18), iVar7 != 0)) {
    iVar7 = (*DAT_0007587c)(pcVar18);
    puVar4[3] = iVar7;
    if (iVar7 == 0) {
LAB_0001f838:
      strtok_r((char *)0x0,"\t",local_2c);
    }
    else {
      iVar7 = FUN_0001edc0();
      puVar4[4] = iVar7;
      pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
      bVar25 = iVar7 == 0;
      if (iVar7 != 0 && pcVar18 != (char *)0x0) {
switchD_0001f31c_caseD_3:
        bVar25 = false;
        goto LAB_0001f44e;
      }
      bVar15 = !bVar25;
      iVar7 = 3;
LAB_0001f40c:
      if (iVar7 == 7) {
        bVar15 = false;
      }
      if (!bVar15) {
LAB_0001f41c:
        if (!bVar25) {
          bVar1 = *(byte *)(puVar4 + 0xd);
          goto joined_r0x0001f1cc;
        }
      }
    }
    goto LAB_0001f73e;
  }
  iVar7 = (*DAT_0007587c)(&DAT_00063248);
  pcVar2 = DAT_0007587c;
  puVar4[3] = iVar7;
  iVar11 = (*pcVar2)(&DAT_00063248);
  puVar4[4] = iVar11;
  if (iVar11 == 0) {
    *(undefined1 *)((int)puVar4 + 0x2d) = 0;
    iVar7 = curl_strequal(pcVar18,&DAT_00058af8);
    if (iVar7 != 0) {
      bVar25 = true;
      goto LAB_0001f82c;
    }
    bVar25 = true;
    strtok_r((char *)0x0,"\t",local_2c);
    bVar15 = false;
LAB_0001fe74:
    iVar7 = 4;
    goto LAB_0001f40c;
  }
  bVar25 = iVar7 == 0;
LAB_0001f44e:
  *(undefined1 *)((int)puVar4 + 0x2d) = 0;
  iVar7 = curl_strequal(pcVar18,&DAT_00058af8);
  if (iVar7 != 0) {
LAB_0001f82c:
    if ((param_8 == '\0') && (*(char *)(param_2 + 0x408) == '\0')) goto LAB_0001f838;
    *(undefined1 *)((int)puVar4 + 0x2d) = 1;
  }
  pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
  bVar15 = (bool)(bVar25 ^ 1);
  bVar12 = bVar15;
  if (pcVar18 == (char *)0x0) {
    bVar12 = false;
  }
  if (!bVar12) goto LAB_0001fe74;
switchD_0001f31c_caseD_4:
  iVar7 = FUN_00046dd0(pcVar18,0,10,puVar4 + 6);
  bVar25 = iVar7 != 0;
  pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
  if (pcVar18 == (char *)0x0 || iVar7 != 0) {
    bVar15 = !bVar25;
    iVar7 = 5;
    goto LAB_0001f40c;
  }
switchD_0001f31c_caseD_5:
  iVar7 = (*DAT_0007587c)(pcVar18);
  puVar4[1] = iVar7;
  if (iVar7 == 0) {
    strtok_r((char *)0x0,"\t",local_2c);
    uVar10 = (*DAT_0007587c)(&DAT_00061b48);
    puVar4[2] = uVar10;
    goto LAB_0001f73e;
  }
  iVar7 = curl_strnequal("__Secure-",iVar7,9);
  if (iVar7 == 0) {
    iVar7 = curl_strnequal("__Host-",puVar4[1],7);
    if (iVar7 == 0) {
      pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
    }
    else {
      *(byte *)(puVar4 + 0xd) = *(byte *)(puVar4 + 0xd) | 2;
      pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
    }
  }
  else {
    *(byte *)(puVar4 + 0xd) = *(byte *)(puVar4 + 0xd) | 1;
    pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
  }
  if (pcVar18 == (char *)0x0) {
    iVar7 = (*DAT_0007587c)(&DAT_00061b48);
    puVar4[2] = iVar7;
    if (iVar7 != 0) goto LAB_0001f1c6;
    goto LAB_0001f73e;
  }
LAB_0001f50c:
  iVar7 = (*DAT_0007587c)(pcVar18);
  puVar4[2] = iVar7;
  pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
  bVar25 = iVar7 == 0;
  if (iVar7 == 0 || pcVar18 == (char *)0x0) goto LAB_0001f41c;
  iVar7 = 7;
switchD_0001f31c_default:
  iVar7 = iVar7 + 1;
  pcVar18 = strtok_r((char *)0x0,"\t",local_2c);
  if (pcVar18 == (char *)0x0) goto LAB_0001f73e;
  goto LAB_0001f316;
LAB_0001f972:
  if (puVar23 != (undefined4 *)0x0) {
    uVar10 = *puVar19;
    puVar23[0xc] = puVar19[0xc];
    *puVar23 = uVar10;
    (*DAT_00075874)(puVar19[1]);
    (*DAT_00075874)(puVar19[2]);
    (*DAT_00075874)(puVar19[5]);
    (*DAT_00075874)(puVar19[3]);
    (*DAT_00075874)(puVar19[4]);
    (*DAT_00075874)(puVar19[8]);
    (*DAT_00075874)(puVar19[9]);
    (*DAT_00075874)(puVar19[10]);
    pcVar2 = DAT_00075874;
    uVar10 = puVar23[1];
    uVar13 = puVar23[2];
    uVar16 = puVar23[3];
    *puVar19 = *puVar23;
    puVar19[1] = uVar10;
    puVar19[2] = uVar13;
    puVar19[3] = uVar16;
    uVar10 = puVar23[5];
    uVar13 = puVar23[6];
    uVar16 = puVar23[7];
    puVar19[4] = puVar23[4];
    puVar19[5] = uVar10;
    puVar19[6] = uVar13;
    puVar19[7] = uVar16;
    uVar10 = puVar23[9];
    uVar13 = puVar23[10];
    uVar16 = puVar23[0xb];
    puVar19[8] = puVar23[8];
    puVar19[9] = uVar10;
    puVar19[10] = uVar13;
    puVar19[0xb] = uVar16;
    uVar10 = puVar23[0xd];
    puVar19[0xc] = puVar23[0xc];
    puVar19[0xd] = uVar10;
    (*pcVar2)(puVar23);
    puVar4 = puVar19;
  }
  if (*(char *)(param_2 + 0x408) == '\0') {
    if (cVar20 != '\0') goto LAB_0001fa34;
  }
  else {
    if (cVar20 != '\0') {
      FUN_00020e30(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld","Replaced",
                   puVar4[1],puVar4[2],puVar4[5],puVar4[3]);
      goto LAB_0001fa34;
    }
    FUN_00020e30(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld","Added",puVar4[1]
                 ,puVar4[2],puVar4[5],puVar4[3]);
  }
  *puVar21 = puVar4;
  goto LAB_0001fa28;
  while( true ) {
    pcVar6 = pcVar6 + -1;
    __s = pcVar17;
    pcVar17 = (char *)0x1;
    if (pcVar6 == (char *)0x0) break;
LAB_0001f5aa:
    pcVar17 = __s + 1;
    if (*__s != '\t' && *__s != ' ') {
      pvVar9 = memchr(__s,9,(size_t)pcVar6);
      if (pvVar9 != (void *)0x0) {
        FUN_0001eba0(puVar4);
        FUN_00020e30(param_1,"cookie contains TAB, dropping");
        return (undefined4 *)0x0;
      }
      pcVar18 = (char *)(uint)((char *)0xffe < pcVar6);
      pcVar17 = param_3;
      break;
    }
  }
LAB_0001f0dc:
  if (0xffe < sVar5) {
    pcVar18 = (char *)0x1;
  }
  if ((pcVar18 != (char *)0x0) || ((char *)0x1000 < pcVar6 + sVar5)) {
    FUN_0001eba0(puVar4);
    FUN_00020e30(param_1,"oversized cookie dropped, name/val %zu + %zu bytes",sVar5,pcVar6);
    return (undefined4 *)0x0;
  }
  if ((cVar20 == '_' && 6 < sVar5) && (param_5[1] == '_')) {
    iVar7 = curl_strnequal("__Secure-",param_5,9);
    if (iVar7 == 0) {
      iVar7 = curl_strnequal("__Host-",param_5,7);
      if (iVar7 != 0) {
        *(byte *)(puVar4 + 0xd) = *(byte *)(puVar4 + 0xd) | 2;
      }
    }
    else {
      *(byte *)(puVar4 + 0xd) = *(byte *)(puVar4 + 0xd) | 1;
    }
  }
  if (puVar4[1] == 0) {
    if (pcVar17 != (char *)0x0) {
      FUN_0001ed90(puVar4 + 1,param_5,sVar5);
      FUN_0001ed90(puVar4 + 2,__s,pcVar6);
      pcVar18 = (char *)puVar4[1];
      if ((pcVar18 != (char *)0x0) && (pcVar6 = (char *)puVar4[2], pcVar6 != (char *)0x0)) {
        sVar5 = strcspn(pcVar6,
                        "\x01\x02\x03\x04\x05\x06\a\b\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f\x7f"
                       );
        if ((pcVar6[sVar5] != '\0') ||
           (sVar5 = strcspn(pcVar18,
                            "\x01\x02\x03\x04\x05\x06\a\b\n\v\f\r\x0e\x0f\x10\x11\x12\x13\x14\x15\x16\x17\x18\x19\x1a\x1b\x1c\x1d\x1e\x1f\x7f"
                           ), pcVar18[sVar5] != '\0')) {
          FUN_00020e30(param_1,"invalid octets in name/value, cookie dropped");
          local_40 = pcVar17;
          goto LAB_0001f148;
        }
        goto LAB_0001f130;
      }
      goto LAB_0001f650;
    }
LAB_0001f640:
    pcVar18 = param_3;
  }
  else {
    if (pcVar6 != (char *)0x0) {
joined_r0x0001f5f4:
      if (sVar5 == 4) {
        iVar7 = curl_strnequal("path",param_5,4);
        if (iVar7 == 0) goto LAB_0001f130;
        FUN_0001ed90(puVar4 + 3,__s,pcVar6);
        if (puVar4[3] == 0) goto LAB_0001f640;
        (*DAT_00075874)(puVar4[4]);
        iVar7 = FUN_0001edc0(puVar4[3]);
        puVar4[4] = iVar7;
      }
      else {
        if (sVar5 == 6) goto LAB_0001f69a;
        if (sVar5 != 7) goto LAB_0001f130;
        iVar7 = curl_strnequal("version",param_5,7);
        if (iVar7 == 0) {
          iVar7 = curl_strnequal("max-age",param_5,7);
          if (iVar7 == 0) {
            iVar7 = curl_strnequal("expires",param_5,7);
            if (iVar7 != 0) {
              FUN_0001ed90(puVar4 + 8,__s,pcVar6);
              if (puVar4[8] == 0) {
                pcVar18 = (char *)puVar4[10];
                if (pcVar18 == (char *)0x0) goto LAB_0001f43c;
                local_40 = param_3;
                goto LAB_0001f152;
              }
            }
          }
          else {
            FUN_0001ed90(puVar4 + 10,__s,pcVar6);
            if (puVar4[10] == 0) {
              if (puVar4[8] == 0) goto LAB_0001f43c;
              local_40 = param_3;
              goto LAB_0001fc14;
            }
          }
          goto LAB_0001f130;
        }
        FUN_0001ed90(puVar4 + 9,__s,pcVar6);
        iVar7 = puVar4[9];
      }
      if (iVar7 != 0) goto LAB_0001f130;
      goto LAB_0001f640;
    }
    if (sVar5 != 6) {
      if (sVar5 == 8) {
        iVar7 = curl_strnequal("httponly",param_5,8);
        if (iVar7 != 0) {
          *(undefined1 *)((int)puVar4 + 0x2f) = 1;
        }
        goto LAB_0001f130;
      }
      if (pcVar17 == (char *)0x0) goto LAB_0001f130;
      goto joined_r0x0001f5f4;
    }
    iVar7 = curl_strnequal("secure",param_5,6);
    if (iVar7 == 0) {
      if (pcVar17 == (char *)0x0) goto LAB_0001f130;
LAB_0001f69a:
      iVar7 = curl_strnequal("domain",param_5,6);
      pcVar17 = (char *)(uint)(iVar7 != 0);
      if (pcVar6 == (char *)0x0) {
        pcVar17 = (char *)0x0;
      }
      if (pcVar17 == (char *)0x0) goto LAB_0001f130;
      if (*__s == '.') {
        pcVar6 = pcVar6 + -1;
        __s = __s + 1;
      }
      if ((pcVar6 == (char *)0x9) && (iVar7 = curl_strnequal(__s,"localhost",9), iVar7 != 0)) {
LAB_0001fb9a:
        if (param_6 != (char *)0x0) goto LAB_0001f6f0;
        iVar7 = FUN_0002c138(__s);
        FUN_0001ed90(puVar4 + 5,__s,pcVar6);
        if (puVar4[5] == 0) {
LAB_0001f650:
          local_40 = pcVar17;
          goto LAB_0001f148;
        }
        if (iVar7 != 0) goto LAB_0001f130;
LAB_0001fbc6:
        *(undefined1 *)(puVar4 + 0xb) = 1;
      }
      else {
        pvVar9 = memchr(__s,0x2e,(size_t)pcVar6);
        if (pvVar9 == (void *)0x0) {
          param_6 = ":";
        }
        else {
          if (1 < (uint)((int)pcVar6 - ((int)pvVar9 - (int)__s))) goto LAB_0001fb9a;
          param_6 = ":";
        }
LAB_0001f6f0:
        pcVar18 = (char *)FUN_0002c138(param_6);
        if (pcVar18 == (char *)0x0) {
          pcVar18 = (char *)FUN_0001ed50(__s,pcVar6,param_6);
          if (pcVar18 != (char *)0x0) {
            FUN_0001ed90(puVar4 + 5,__s,pcVar6);
            if (puVar4[5] == 0) goto LAB_0001fc04;
            goto LAB_0001fbc6;
          }
        }
        else {
          iVar7 = strncmp(__s,param_6,(size_t)pcVar6);
          if ((iVar7 == 0) && (pcVar8 = (char *)strlen(param_6), pcVar8 == pcVar6)) {
            FUN_0001ed90(puVar4 + 5,__s,pcVar6);
            if (puVar4[5] == 0) {
LAB_0001fc04:
              local_40 = pcVar18;
              goto LAB_0001f148;
            }
            goto LAB_0001f130;
          }
        }
        FUN_00020e30(param_1,"skipped cookie with bad tailmatch domain: %s",__s);
        local_40 = pcVar17;
      }
LAB_0001f130:
      cVar20 = *pcVar24;
      param_5 = pcVar24;
      while( true ) {
        if (cVar20 == '\0') goto LAB_0001f148;
        if (cVar20 != '\t' && cVar20 != ' ') break;
        param_5 = param_5 + 1;
        cVar20 = *param_5;
      }
LAB_0001f056:
      if (cVar20 != ';') goto LAB_0001f148;
LAB_0001f05a:
      param_5 = param_5 + 1;
      goto LAB_0001f05e;
    }
    if ((param_8 != '\0') ||
       (pcVar18 = (char *)(uint)*(byte *)(param_2 + 0x408), pcVar18 == (char *)0x0)) {
      *(undefined1 *)((int)puVar4 + 0x2d) = 1;
      goto LAB_0001f130;
    }
  }
  local_40 = pcVar18;
LAB_0001f148:
  pcVar18 = (char *)puVar4[10];
  if (pcVar18 == (char *)0x0) {
    if (puVar4[8] != 0) {
LAB_0001fc14:
      iVar7 = FUN_0003caa0();
      if (iVar7 == 0) goto LAB_0001fb5a;
      if (iVar7 >> 0x1f < 0) {
        *(undefined8 *)(puVar4 + 6) = 0;
      }
      else {
        puVar4[6] = iVar7;
        puVar4[7] = iVar7 >> 0x1f;
      }
    }
  }
  else {
LAB_0001f152:
    if (*pcVar18 == '\"') {
      pcVar18 = pcVar18 + 1;
    }
    iVar7 = FUN_00046dd0(pcVar18,0,10,puVar4 + 6);
    if (iVar7 == 1) {
      puVar4[6] = 0xffffffff;
      puVar4[7] = 0x7fffffff;
    }
    else if (iVar7 == 2) {
LAB_0001fb5a:
      puVar4[6] = 1;
      puVar4[7] = 0;
    }
    else if (iVar7 == 0) {
      uVar14 = puVar4[6];
      iVar7 = puVar4[7];
      if (uVar14 == 0 && iVar7 == 0) goto LAB_0001fb5a;
      uVar26 = VectorShiftRight(CONCAT44(tVar3,tVar3),0x20);
      uVar27 = VectorSub(0x7fffffffffffffff,uVar26,8);
      iVar11 = (int)((ulonglong)uVar27 >> 0x20);
      bVar25 = (uint)uVar27 < uVar14;
      if ((int)((iVar11 - iVar7) - (uint)bVar25) < 0 ==
          (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)bVar25))) {
        puVar4[6] = (uint)uVar26 + uVar14;
        puVar4[7] = (int)((ulonglong)uVar26 >> 0x20) + iVar7 + (uint)CARRY4((uint)uVar26,uVar14);
      }
      else {
        *(undefined8 *)(puVar4 + 6) = 0x7fffffffffffffff;
      }
    }
  }
  if (local_40 != (char *)0x0) goto LAB_0001f43c;
  if (puVar4[5] == 0 && param_6 != (char *)0x0) {
    iVar7 = (*DAT_0007587c)(param_6);
    puVar4[5] = iVar7;
    if (iVar7 == 0) goto LAB_0001f43c;
  }
  if (puVar4[3] == 0 && param_7 != (char *)0x0) {
    pcVar18 = strchr(param_7,0x3f);
    if (pcVar18 == (char *)0x0) {
      pcVar18 = strrchr(param_7,0x2f);
    }
    else {
      pcVar18 = (char *)FUN_00020e90(param_7,0x2f,(int)pcVar18 - (int)param_7);
    }
    if (pcVar18 != (char *)0x0) {
      pvVar9 = (void *)(*DAT_00075870)(pcVar18 + (2 - (int)param_7));
      puVar4[3] = pvVar9;
      if (pvVar9 == (void *)0x0) goto LAB_0001f43c;
      memcpy(pvVar9,param_7,(size_t)(pcVar18 + (1 - (int)param_7)));
      (pcVar18 + (1 - (int)param_7))[puVar4[3]] = '\0';
      iVar7 = FUN_0001edc0(puVar4[3]);
      puVar4[4] = iVar7;
      if (iVar7 == 0) goto LAB_0001f43c;
    }
  }
  if (puVar4[1] == 0) goto LAB_0001f43c;
  *(char *)(param_1 + 0x114) = *(char *)(param_1 + 0x114) + '\x01';
LAB_0001f1c6:
  bVar1 = *(byte *)(puVar4 + 0xd);
joined_r0x0001f1cc:
  uVar14 = (uint)bVar1;
  if ((int)(uVar14 << 0x1f) < 0) {
    if (*(char *)((int)puVar4 + 0x2d) == '\0') goto LAB_0001f8dc;
    if ((int)(uVar14 << 0x1e) < 0) goto LAB_0001f1de;
  }
  else if ((int)(uVar14 << 0x1e) < 0) {
    if (*(char *)((int)puVar4 + 0x2d) == '\0') goto LAB_0001f43c;
LAB_0001f1de:
    pcVar18 = (char *)puVar4[3];
    if ((((pcVar18 == (char *)0x0) || (*pcVar18 != '/')) || (pcVar18[1] != '\0')) ||
       (*(char *)(puVar4 + 0xb) != '\0')) {
LAB_0001f43c:
      FUN_0001eba0(puVar4);
      return (undefined4 *)0x0;
    }
  }
  if (((*(char *)(param_2 + 0x408) == '\0') && (*(char *)(param_2 + 0x409) != '\0')) &&
     (puVar4[7] == 0 && puVar4[6] == 0)) {
LAB_0001f8dc:
    FUN_0001eba0(puVar4);
    return (undefined4 *)0x0;
  }
  iVar7 = *(int *)(param_2 + 0x40c);
  *(char *)((int)puVar4 + 0x2e) = *(char *)(param_2 + 0x408);
  iVar7 = iVar7 + 1;
  *(int *)(param_2 + 0x40c) = iVar7;
  puVar4[0xc] = iVar7;
  if (param_4 == 0) {
    FUN_0001ec04(param_2);
  }
  iVar7 = FUN_0001ef58(puVar4[5]);
  puVar21 = *(undefined4 **)(param_2 + iVar7 * 4);
  if (puVar21 != (undefined4 *)0x0) {
    cVar20 = '\0';
    puVar19 = (undefined4 *)0x0;
    puVar23 = (undefined4 *)0x0;
    do {
      iVar7 = curl_strequal(puVar21[1],puVar4[1]);
      if (iVar7 != 0) {
        if (puVar21[5] == 0) {
          if (puVar4[5] == 0) goto LAB_0001f272;
        }
        else if ((puVar4[5] != 0) && (iVar7 = curl_strequal(), iVar7 != 0)) {
LAB_0001f272:
          pcVar18 = (char *)puVar21[4];
          if ((pcVar18 != (char *)0x0) &&
             (((iVar7 = puVar4[4], iVar7 != 0 && (*(char *)((int)puVar21 + 0x2d) != '\0')) &&
              (*(char *)((int)puVar4 + 0x2d) == '\0' && param_8 == '\0')))) {
            pcVar24 = strchr(pcVar18 + 1,0x2f);
            if (pcVar24 == (char *)0x0) {
              sVar5 = strlen(pcVar18);
            }
            else {
              sVar5 = (int)pcVar24 - (int)pcVar18;
            }
            iVar7 = curl_strnequal(pcVar18,iVar7,sVar5);
            if (iVar7 != 0) {
              FUN_00020e30(param_1,
                           "cookie \'%s\' for domain \'%s\' dropped, would overlay an existing cookie"
                           ,puVar4[1],puVar4[5]);
              goto LAB_0001f8dc;
            }
          }
        }
      }
      if (puVar23 == (undefined4 *)0x0) {
        iVar7 = curl_strequal(puVar21[1],puVar4[1]);
        if (iVar7 != 0) {
          if (puVar21[5] == 0) {
            if (puVar4[5] != 0) goto LAB_0001f914;
          }
          else if (((puVar4[5] == 0) || (iVar7 = curl_strequal(), iVar7 == 0)) ||
                  (*(char *)(puVar21 + 0xb) != *(char *)(puVar4 + 0xb))) {
LAB_0001f914:
            if (cVar20 == '\0') goto LAB_0001f298;
          }
          iVar7 = 0;
          if (puVar21[4] == 0) {
LAB_0001f934:
            if ((iVar7 == 0) == (puVar4[4] == 0)) {
              cVar20 = *(char *)((int)puVar4 + 0x2e);
              puVar19 = puVar21;
              puVar23 = puVar4;
              if (cVar20 == '\0') {
                if (*(char *)((int)puVar21 + 0x2e) != '\0') goto LAB_0001f43c;
                cVar20 = '\x01';
              }
            }
            else {
LAB_0001fa5e:
              cVar20 = '\0';
            }
          }
          else {
            if (puVar4[4] != 0) {
              iVar7 = curl_strequal();
              if (iVar7 != 0) {
                iVar7 = puVar21[4];
                goto LAB_0001f934;
              }
              goto LAB_0001fa5e;
            }
            puVar23 = (undefined4 *)0x0;
            cVar20 = '\0';
          }
        }
      }
LAB_0001f298:
      if ((undefined4 *)*puVar21 == (undefined4 *)0x0) goto LAB_0001f972;
      puVar21 = (undefined4 *)*puVar21;
    } while( true );
  }
  if (*(char *)(param_2 + 0x408) != '\0') {
    FUN_00020e30(param_1,"%s cookie %s=\"%s\" for domain %s, path %s, expire %lld","Added",puVar4[1]
                 ,puVar4[2],puVar4[5],puVar4[3]);
  }
  *(undefined4 **)(param_2 + iVar7 * 4) = puVar4;
LAB_0001fa28:
  *(int *)(param_2 + 0x404) = *(int *)(param_2 + 0x404) + 1;
LAB_0001fa34:
  uVar14 = puVar4[6];
  iVar7 = puVar4[7];
  if (uVar14 == 0 && iVar7 == 0) {
    return puVar4;
  }
  iVar11 = *(int *)(param_2 + 0x414);
  bVar25 = uVar14 < *(uint *)(param_2 + 0x410);
  if ((int)((iVar7 - iVar11) - (uint)bVar25) < 0 !=
      (SBORROW4(iVar7,iVar11) != SBORROW4(iVar7 - iVar11,(uint)bVar25))) {
    *(uint *)(param_2 + 0x410) = uVar14;
    *(int *)(param_2 + 0x414) = iVar7;
  }
  return puVar4;
}
