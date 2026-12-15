// 功能：实现 xmlNanoFTPGetConnection：查询、读取或获取所需数据；调用 memset、socket、__xmlIOErr、getsockname、bind，使用字符串 "socket failed"，并访问全局量 LAB_0006951c，根据条件分支处理。
// 名称：xmlNanoFTPGetConnection
// 地址：0x6947c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGetConnection(int param_1)

{
  sockaddr *psVar1;
  byte *pbVar2;
  int iVar3;
  size_t sVar4;
  ssize_t sVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint *puVar13;
  sockaddr *psVar14;
  socklen_t local_19c;
  uint local_198;
  ushort local_194;
  uint local_190;
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  undefined1 auStack_180 [4];
  undefined1 auStack_17c [28];
  sockaddr local_160 [8];
  char acStack_e0 [199];
  undefined1 local_19;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  memset(local_160,0,0x80);
  if (*(short *)(param_1 + 0x18) == 10) {
    iVar3 = socket(10,1,6);
    local_19c = 0x1c;
    *(int *)(param_1 + 0xa0) = iVar3;
    local_160[0].sa_family = 10;
  }
  else {
    iVar3 = socket(2,1,6);
    local_160[0].sa_family = 2;
    local_19c = 0x10;
    *(int *)(param_1 + 0xa0) = iVar3;
  }
  if (*(int *)(param_1 + 0xa0) == -1) {
    __xmlIOErr(9,0,"socket failed");
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    getsockname(*(int *)(param_1 + 0xa0),local_160,&local_19c);
    local_160[0].sa_data[0] = '\0';
    local_160[0].sa_data[1] = '\0';
    iVar3 = bind(*(int *)(param_1 + 0xa0),local_160,local_19c);
    if (iVar3 < 0) {
      pcVar6 = "bind failed";
LAB_0006951c:
      __xmlIOErr(9,0,pcVar6);
    }
    else {
      getsockname(*(int *)(param_1 + 0xa0),local_160,&local_19c);
      iVar3 = listen(*(int *)(param_1 + 0xa0),1);
      if (iVar3 < 0) {
        pcVar6 = "listen failed";
        goto LAB_0006951c;
      }
      if (*(short *)(param_1 + 0x18) == 10) {
        inet_ntop(10,local_160[0].sa_data + 6,(char *)&local_190,0x2e);
        snprintf(acStack_e0,200,"EPRT |2|%s|%s|\r\n",(char *)&local_190,local_160[0].sa_data);
      }
      else {
        snprintf(acStack_e0,200,"PORT %d,%d,%d,%d,%d,%d\r\n",(uint)(byte)local_160[0].sa_data[2],
                 (uint)local_160[0].sa_data._2_4_ >> 8 & 0xff,
                 (uint)local_160[0].sa_data._2_4_ >> 0x10 & 0xff,
                 (uint)local_160[0].sa_data._2_4_ >> 0x18,(uint)(byte)local_160[0].sa_data[0],
                 (uint)(byte)local_160[0].sa_data[1]);
      }
      local_19 = 0;
      sVar4 = strlen(acStack_e0);
      sVar5 = send(*(int *)(param_1 + 0x9c),acStack_e0,sVar4,0);
      if (sVar5 < 0) {
        pcVar6 = "send failed";
        goto LAB_0006951c;
      }
      iVar3 = FUN_00068834(param_1);
      if (iVar3 == 2) goto LAB_000696f4;
    }
    iVar3 = *(int *)(param_1 + 0xa0);
  }
  else {
    if (*(short *)(param_1 + 0x18) == 10) {
      pcVar6 = "EPSV\r\n";
    }
    else {
      pcVar6 = "PASV\r\n";
    }
    strcpy(acStack_e0,pcVar6);
    sVar4 = strlen(acStack_e0);
    sVar5 = send(*(int *)(param_1 + 0x9c),acStack_e0,sVar4,0);
    if (sVar5 < 0) {
      pcVar6 = "send failed";
      goto LAB_0006951c;
    }
    iVar3 = FUN_00068834(param_1);
    if (iVar3 != 2) {
      if (iVar3 == 5) {
        close(*(int *)(param_1 + 0xa0));
        goto LAB_0006954c;
      }
      close(*(int *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
    pbVar2 = (byte *)(*(int *)(param_1 + 0x4b8) + 0xac + param_1);
    do {
      pbVar10 = pbVar2;
      if (*pbVar10 - 0x30 < 10) break;
      pbVar2 = pbVar10 + 1;
    } while (*pbVar10 != 0);
    if (*(short *)(param_1 + 0x18) == 10) {
      iVar3 = __isoc99_sscanf(pbVar10,&DAT_000ab823,&local_190);
      if (iVar3 == 1) {
        puVar11 = (undefined4 *)(param_1 + 0x20);
        psVar1 = local_160;
        do {
          psVar14 = (sockaddr *)(psVar1->sa_data + 6);
          uVar7 = *puVar11;
          puVar12 = puVar11 + 2;
          uVar8 = puVar11[1];
          psVar14->sa_family = (short)uVar7;
          psVar14->sa_data[0] = (char)((uint)uVar7 >> 0x10);
          psVar14->sa_data[1] = (char)((uint)uVar7 >> 0x18);
          *(undefined4 *)(psVar1->sa_data + 10) = uVar8;
          puVar11 = puVar12;
          psVar1 = psVar14;
        } while (puVar12 != (undefined4 *)(param_1 + 0x30));
        local_194 = (ushort)((local_190 & 0xff) << 8) | (ushort)(local_190 >> 8) & 0xff;
LAB_000695d4:
        local_160[0].sa_data._0_2_ = local_194;
        iVar3 = connect(*(int *)(param_1 + 0xa0),local_160,local_19c);
        if (-1 < iVar3) {
LAB_000696f4:
          return *(undefined4 *)(param_1 + 0xa0);
        }
        pcVar6 = "Failed to create a data connection";
        goto LAB_0006951c;
      }
      uVar7 = 0x7d1;
      pcVar6 = "Invalid answer to EPSV\n";
    }
    else {
      iVar3 = __isoc99_sscanf(pbVar10,"%u,%u,%u,%u,%u,%u",&local_190,auStack_18c,auStack_188,
                              auStack_184,auStack_180,auStack_17c);
      if (iVar3 == 6) {
        iVar3 = 0;
        puVar9 = &local_198;
        puVar13 = &local_190;
        do {
          iVar3 = iVar3 + 1;
          *(char *)puVar9 = (char)*puVar13;
          puVar9 = (uint *)((int)puVar9 + 1);
          puVar13 = puVar13 + 1;
        } while (iVar3 != 6);
        local_160[0].sa_data[2] = (undefined1)local_198;
        local_160[0].sa_data[3] = local_198._1_1_;
        local_160[0].sa_data[4] = local_198._2_1_;
        local_160[0].sa_data[5] = local_198._3_1_;
        goto LAB_000695d4;
      }
      uVar7 = 2000;
      pcVar6 = "Invalid answer to PASV\n";
    }
    __xmlIOErr(9,uVar7,pcVar6);
    iVar3 = *(int *)(param_1 + 0xa0);
    if (iVar3 == -1) {
      return 0xffffffff;
    }
  }
  close(iVar3);
LAB_0006954c:
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  return 0xffffffff;
}
