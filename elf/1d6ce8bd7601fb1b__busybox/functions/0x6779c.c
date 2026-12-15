// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0009c042、FUN_000911ba、FUN_0008b934、FUN_00097610，使用字符串 "^cqSO:P:Y:U:T:+t:n::"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0006779c
// 地址：0x6779c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006779c(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  uint *puVar12;
  char *pcVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  byte bVar17;
  char *pcVar18;
  undefined8 uVar19;
  longlong lVar20;
  uint *puVar21;
  uint local_78;
  uint *local_74;
  int *local_6c;
  int local_68;
  int *local_5c;
  char *local_58 [2];
  int local_50;
  char *local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint *local_3c;
  char *local_38;
  char *local_34;
  char *local_30;
  undefined4 local_2c;

  iVar15 = 0;
  local_5c = (int *)0x0;
  puVar1 = (uint *)FUN_000976be(0x1070);
  DAT_000d9a80 = puVar1;
  puVar1[0x13] = 900;
  FUN_0009c042(0xe,&LAB_00065fe8_1);
  puVar1[0x11] = (uint)&LAB_000b8560_1;
  puVar1[0x12] = (uint)&DAT_000b4713;
  puVar21 = puVar1 + 0xc;
  FUN_000911ba(param_2,"^cqSO:P:Y:U:T:+t:n::","continue",puVar1 + 0x10,puVar21,puVar1 + 0x11,
               puVar1 + 0x12,puVar1 + 0x13,0,0,&local_5c,puVar1 + 0xd);
  iVar2 = DAT_000d91f4;
  piVar10 = local_5c;
  if (local_5c != (int *)0x0) {
    do {
      iVar5 = FUN_0008b934(piVar10[1]);
      piVar10 = (int *)*piVar10;
      iVar15 = iVar15 + 2 + iVar5;
    } while (piVar10 != (int *)0x0);
    uVar7 = FUN_00097610(iVar15 + 1);
    puVar1[0xe] = uVar7;
    while (local_5c != (int *)0x0) {
      pcVar13 = "Host:";
      bVar17 = 1;
      uVar4 = FUN_00097846(&local_5c);
      iVar15 = FUN_0009d060(uVar7,"%s\r\n",uVar4);
      do {
        uVar3 = FUN_0008be0c(uVar7,pcVar13);
        if (uVar7 == uVar3) {
          *(byte *)(puVar1 + 0xf) = (byte)puVar1[0xf] | bVar17;
          break;
        }
        bVar17 = bVar17 << 1;
        iVar5 = FUN_0008b934(pcVar13);
        pcVar13 = pcVar13 + iVar5 + 1;
      } while (*pcVar13 != '\0');
      uVar7 = uVar7 + iVar15;
    }
  }
  puVar1[0x15] = 0xffffffff;
  puVar1[0x16] = 0x2c1;
  pcVar13 = (char *)puVar1[0x10];
  if (pcVar13 != (char *)0x0) {
    if ((*pcVar13 == '-') && (pcVar13[1] == '\0')) {
      puVar1[0x15] = 1;
      DAT_000d9a98 = DAT_000d9a98 & 0xfffffffe;
    }
    puVar1[0x16] = 0x241;
  }
  local_6c = (int *)(param_2 + iVar2 * 4 + -4);
LAB_00067832:
  local_6c = local_6c + 1;
  if (*local_6c == 0) {
    if (-1 < (int)puVar1[0x15]) {
      FUN_00080dec();
    }
    return 0;
  }
  local_58[0] = (char *)0x0;
  local_40 = 0;
  local_50 = 0;
  local_38 = (char *)0x0;
  FUN_000671cc(*local_6c,&local_40);
  puVar6 = DAT_000d9a80;
  iVar2 = FUN_0008b8ec(DAT_000d9a80[0x11],"off");
  if (iVar2 == 0) goto LAB_00067a3c;
  if (*local_34 == 'f') {
    pcVar13 = "ftp_proxy";
  }
  else {
    pcVar13 = "http_proxy";
  }
  pcVar13 = (char *)FUN_00084db4(pcVar13);
  if (pcVar13 == (char *)0x0) goto LAB_00067a3c;
  if (*pcVar13 == '\0') goto LAB_00067a3c;
  pcVar18 = (char *)0x1;
  FUN_000671cc(pcVar13,local_58);
LAB_00067934:
  pcVar13 = local_30;
  if ((((*local_30 == '[') && (iVar2 = FUN_0008b864(local_30,0x25), iVar2 != 0)) &&
      (iVar15 = FUN_0008b864(pcVar13,0x5d), iVar15 != 0)) &&
     ((*(char *)(iVar15 + 1) == ':' || (*(char *)(iVar15 + 1) == '\0')))) {
    FUN_00090798(iVar2,iVar15);
  }
  if ((int)(DAT_000d9a98 << 0x1c) < 0) {
    local_78 = 0;
  }
  else {
    pcVar13 = (char *)FUN_000978ca(local_3c);
    puVar6[0x10] = (uint)pcVar13;
    if ((*pcVar13 == '/') || (*pcVar13 == '\0')) {
      puVar6[0x10] = (uint)"index.html";
    }
    if (puVar6[0xc] == 0) {
      local_78 = FUN_00097514(puVar6[0x10]);
    }
    else {
      local_78 = FUN_00081270();
    }
    puVar6[0x10] = local_78;
  }
  uVar16 = puVar6[0x10];
  uVar3 = FUN_000978ca(uVar16);
  uVar7 = DAT_000d9a98;
  puVar6[6] = uVar3;
  puVar6[2] = 0;
  puVar6[3] = 0;
  if ((int)(uVar7 << 0x1f) < 0) {
    uVar19 = FUN_00085074(uVar16,1);
    uVar7 = (uint)uVar19;
    puVar6[0x15] = uVar7;
    if (-1 < (int)uVar7) {
      puVar21 = (uint *)0x2;
      uVar19 = FUN_00080db4(uVar7,(int)((ulonglong)uVar19 >> 0x20),0,0,2);
      *(undefined8 *)(puVar6 + 2) = uVar19;
    }
  }
  local_74 = (uint *)0x0;
  local_68 = 5;
LAB_000679d6:
  iVar2 = FUN_00090826(local_48,local_44);
  if (-1 < (int)(DAT_000d9a98 << 0x1e)) {
    uVar4 = FUN_00090170(iVar2 + 4);
    FUN_0009c91e(&DAT_000d9000,"Connecting to %s (%s)\n",local_48,uVar4);
    FUN_0008603c(uVar4);
  }
LAB_00067a04:
  puVar6 = DAT_000d9a80;
  DAT_000d9a80[0x17] = 0;
  puVar6[0x18] = 0;
  if ((pcVar18 == (char *)0x0) && (*local_34 == 'f')) {
    iVar15 = FUN_0006747c(iVar2);
    iVar5 = FUN_000673ec(0,0,iVar15);
    if (iVar5 != 0xdc) {
      pcVar13 = "%s";
      puVar6 = DAT_000d9a80 + 0x1c;
LAB_00067c94:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar13,puVar6);
    }
    if (local_38 == (char *)0x0) {
      pcVar13 = "busybox";
    }
    else {
      pcVar18 = (char *)FUN_0008b864(local_38,0x3a);
      pcVar13 = pcVar18;
      if (pcVar18 != (char *)0x0) {
        pcVar13 = pcVar18 + 1;
        *pcVar18 = '\0';
      }
    }
    pcVar18 = local_38;
    if (local_38 == (char *)0x0) {
      pcVar18 = "anonymous";
    }
    iVar5 = FUN_000673ec("USER ",pcVar18,iVar15);
    if ((iVar5 != 0xe6) &&
       ((iVar5 != 0x14b || (iVar5 = FUN_000673ec("PASS ",pcVar13,iVar15), iVar5 != 0xe6)))) {
      pcVar13 = "ftp login: %s";
      puVar6 = DAT_000d9a80 + 0x1c;
      goto LAB_00067c94;
    }
    FUN_000673ec("TYPE I",0,iVar15);
    iVar5 = FUN_000673ec("SIZE ",local_3c,iVar15);
    puVar12 = DAT_000d9a80;
    if (iVar5 == 0xd5) {
      puVar6 = DAT_000d9a80 + 0x1d;
      lVar20 = FUN_00096f7a(puVar6,0,10);
      *(longlong *)puVar12 = lVar20;
      if ((lVar20 < 0) || (piVar10 = (int *)FUN_000986b4(), *piVar10 != 0)) {
        pcVar13 = "bad SIZE value \'%s\'";
        goto LAB_00067c94;
      }
      puVar12[0x18] = 1;
    }
    iVar5 = FUN_000673ec(&DAT_000b48b9,0,iVar15);
    if ((iVar5 == 0xe5) || (iVar5 = FUN_000673ec(&DAT_000b48be,0,iVar15), iVar5 == 0xe3)) {
      puVar6 = DAT_000d9a80;
      puVar12 = DAT_000d9a80 + 0x1c;
      uVar7 = FUN_0009640e(puVar12);
      if (-1 < (int)uVar7) {
        uVar4 = FUN_00099060(uVar7 & 0xffff);
        FUN_000901c4(iVar2 + 4,uVar4);
        iVar5 = FUN_0006747c(iVar2);
        if (puVar6[2] != 0 || puVar6[3] != 0) {
          FUN_0009d060(puVar12,"REST %llu");
          iVar9 = FUN_000673ec(puVar12,0,iVar15);
          if (iVar9 == 0x15e) {
            uVar7 = *puVar6;
            *puVar6 = uVar7 - puVar6[2];
            puVar6[1] = (puVar6[1] - puVar6[3]) - (uint)(uVar7 < puVar6[2]);
          }
          else {
            FUN_00067084();
          }
        }
        iVar9 = FUN_000673ec("RETR ",local_3c,iVar15);
        if (0x96 < iVar9) {
          puVar11 = &DAT_000b48ea;
          goto LAB_00067eae;
        }
LAB_00067c18:
        FUN_0008603c(iVar2);
        puVar6 = DAT_000d9a80;
        if (-1 < (int)(DAT_000d9a98 << 0x13)) {
          if ((int)DAT_000d9a80[0x15] < 0) {
            uVar7 = FUN_0009777e(DAT_000d9a80[0x10],DAT_000d9a80[0x16]);
            puVar6[0x15] = uVar7;
          }
          FUN_000675f0(iVar5);
          if (-1 < (int)(DAT_000d9a98 << 0x1c)) {
            FUN_00080dec(puVar6[0x15]);
            puVar6[0x15] = 0xffffffff;
          }
        }
        if (iVar15 != iVar5) {
          FUN_0009c61e(iVar5);
          iVar2 = FUN_000673ec(0,0,iVar15);
          if (iVar2 != 0xe2) {
            pcVar13 = "ftp error: %s";
            puVar6 = DAT_000d9a80 + 0x1c;
            goto LAB_00067c94;
          }
        }
        FUN_0009c61e(iVar15);
        FUN_0008603c(local_58[0]);
        FUN_0008603c(local_40);
        FUN_0008603c(local_50);
        FUN_0008603c(local_38);
        FUN_0008603c(local_78);
        FUN_0008603c(local_74);
        goto LAB_00067832;
      }
    }
    puVar11 = &DAT_000b48be;
    puVar12 = DAT_000d9a80 + 0x1c;
LAB_00067eae:
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("bad response to %s: %s",puVar11,puVar12);
  }
  if (local_4c == "https") {
    uVar4 = FUN_000670b0(local_48,local_44);
    iVar15 = FUN_0008a3e4(uVar4,&DAT_000a5e2b);
    if (iVar15 == 0) goto code_r0x00067a38;
  }
  else {
    iVar15 = FUN_0006747c(iVar2);
  }
  if (pcVar18 == (char *)0x0) {
    pcVar13 = "GET";
    if ((DAT_000d9a98 & 0x800) != 0) {
      pcVar13 = "POST";
    }
    FUN_0009c91e(iVar15,"%s /%s HTTP/1.1\r\n",pcVar13);
  }
  else {
    puVar21 = local_3c;
    FUN_0009c91e(iVar15,"GET %s://%s/%s HTTP/1.1\r\n",local_34,local_30,local_3c);
  }
  puVar6 = DAT_000d9a80;
  if (-1 < (int)((uint)(byte)DAT_000d9a80[0xf] << 0x1f)) {
    FUN_0009c91e(iVar15,"Host: %s\r\n",local_30,(uint)(byte)DAT_000d9a80[0xf],puVar21);
  }
  if (-1 < (int)((uint)(byte)puVar6[0xf] << 0x1e)) {
    FUN_0009c91e(iVar15,"User-Agent: %s\r\n",puVar6[0x12],(uint)(byte)puVar6[0xf],puVar21);
  }
  FUN_0009ca14("Connection: close\r\n",iVar15);
  if ((local_38 != (char *)0x0) && (-1 < (int)((uint)(byte)puVar6[0xf] << 0x1c))) {
    uVar4 = FUN_000674ac();
    FUN_0009c91e(iVar15,"Authorization: Basic %s\r\n",uVar4);
  }
  if (((pcVar18 != (char *)0x0) && (local_50 != 0)) && (-1 < (int)((uint)(byte)puVar6[0xf] << 0x1b))
     ) {
    uVar4 = FUN_000674ac();
    FUN_0009c91e(iVar15,"Proxy-Authorization: Basic %s\r\n",uVar4);
  }
  if ((puVar6[2] != 0 || puVar6[3] != 0) && (-1 < (int)((uint)(byte)puVar6[0xf] << 0x1d))) {
    FUN_0009c91e(iVar15,"Range: bytes=%llu-\r\n");
  }
  if (puVar6[0xe] != 0) {
    FUN_0009ca14(puVar6[0xe],iVar15);
  }
  if ((int)(DAT_000d9a98 << 0x14) < 0) {
    uVar4 = FUN_0008b934(puVar6[0xd]);
    FUN_0009c91e(iVar15,
                 "Content-Type: application/x-www-form-urlencoded\r\nContent-Length: %u\r\n\r\n%s",
                 uVar4,puVar6[0xd]);
  }
  else {
    FUN_0009ca14("\r\n",iVar15);
  }
  FUN_0008a560(iVar15);
  if (local_34 == "https") {
    uVar4 = FUN_0009c7b6(iVar15);
    FUN_00099734(uVar4,1);
  }
  do {
    FUN_000672ec(iVar15,"  %s\n");
    puVar12 = DAT_000d9a80;
    puVar14 = DAT_000d9a80 + 0x1c;
    FUN_000976dc(puVar14);
    FUN_000976f2();
    iVar5 = FUN_0009d462();
    if (0x12f < iVar5) {
LAB_00067c90:
      pcVar13 = "server returned error: %s";
      puVar6 = puVar14;
      goto LAB_00067c94;
    }
    if (299 < iVar5) goto LAB_00067c0a;
    if (iVar5 == 0xce) {
      if (puVar12[3] == 0 && puVar12[2] == 0) goto LAB_00067c90;
      goto LAB_00067c0a;
    }
    if (0xcc < iVar5) goto LAB_00067c90;
    if (199 < iVar5) goto LAB_00067bfc;
    if ((iVar5 != 0) && (iVar5 != 100)) goto LAB_00067c90;
    do {
      iVar5 = FUN_0006736c(iVar15);
    } while (iVar5 != 0);
  } while( true );
code_r0x00067a38:
  FUN_00080c24();
  puVar6 = (uint *)0x0;
LAB_00067a3c:
  pcVar18 = (char *)0x0;
  local_4c = local_34;
  local_44 = local_2c;
  local_58[0] = (char *)FUN_00097514(local_30);
  local_48 = local_58[0];
  goto LAB_00067934;
LAB_00067bfc:
  if (puVar12[3] != 0 || puVar12[2] != 0) {
    FUN_00067084();
  }
LAB_00067c0a:
  puVar6 = (uint *)FUN_0006736c(iVar15);
  if (puVar6 == (uint *)0x0) {
    iVar5 = iVar15;
    goto LAB_00067c18;
  }
  puVar8 = (uint *)FUN_0008b878(puVar6,0);
  while ((puVar8 = (uint *)((int)puVar8 + -1), puVar6 <= puVar8 &&
         ((*(char *)puVar8 == ' ' || (*(char *)puVar8 == '\t'))))) {
    *(char *)puVar8 = '\0';
  }
  iVar9 = FUN_00097a02("content-length",puVar14);
  if (iVar9 == 0) {
    lVar20 = FUN_00096f7a(puVar6,0,10);
    *(longlong *)puVar12 = lVar20;
    if ((lVar20 < 0) || (piVar10 = (int *)FUN_000986b4(), *piVar10 != 0)) {
      pcVar13 = "content-length %s is garbage";
      goto LAB_00067c94;
    }
    puVar12[0x18] = 1;
    goto LAB_00067c0a;
  }
  if (iVar9 == 1) {
    uVar4 = FUN_000906f0(puVar6);
    iVar9 = FUN_0008b8ec(uVar4,"chunked");
    if (iVar9 != 0) {
      pcVar13 = "transfer encoding \'%s\' is not supported";
      goto LAB_00067c94;
    }
    puVar12[0x17] = 1;
    goto LAB_00067c0a;
  }
  if ((iVar9 != 2) || (iVar5 < 300)) goto LAB_00067c0a;
  local_68 = local_68 + -1;
  if (local_68 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("too many redirections");
  }
  FUN_0009c61e(iVar15);
  if ((char)*puVar6 == '/') {
    FUN_0008603c(local_74);
    local_74 = (uint *)FUN_00097514((char *)((int)puVar6 + 1));
    local_3c = local_74;
    goto LAB_00067a04;
  }
  FUN_000671cc(puVar6,&local_40);
  if (pcVar18 == (char *)0x0) goto code_r0x00067d5e;
  goto LAB_00067a04;
code_r0x00067d5e:
  FUN_0008603c(local_58[0]);
  local_4c = local_34;
  local_48 = local_30;
  local_44 = local_2c;
  local_58[0] = pcVar18;
  FUN_0008603c(iVar2);
  goto LAB_000679d6;
}
