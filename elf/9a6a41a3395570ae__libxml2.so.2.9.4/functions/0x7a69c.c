// 功能：实现 xmlNanoFTPGetConnection：查询、读取或获取所需数据；调用 memset、socket、__xmlIOErr、getsockname、bind，使用字符串 "socket failed"，并访问全局量 LAB_0007a7d6，根据条件分支处理。
// 名称：xmlNanoFTPGetConnection
// 地址：0x7a69c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNanoFTPGetConnection(int param_1)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  ushort *puVar10;
  undefined4 local_19c;
  uint local_198;
  ushort local_194 [2];
  uint local_190;
  undefined1 auStack_18c [4];
  undefined1 auStack_188 [4];
  undefined1 auStack_184 [4];
  undefined1 auStack_180 [4];
  ushort auStack_17c [14];
  sockaddr local_160;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined1 local_da;
  undefined1 local_19;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  memset(&local_160,0,0x80);
  if (*(short *)(param_1 + 0x18) == 10) {
    iVar1 = socket(10,1,6);
    local_19c = 0x1c;
    *(int *)(param_1 + 0xa0) = iVar1;
    local_160.sa_family = 10;
  }
  else {
    iVar1 = socket(2,1,6);
    local_19c = 0x10;
    local_160.sa_family = 2;
    *(int *)(param_1 + 0xa0) = iVar1;
  }
  if (iVar1 == -1) {
    __xmlIOErr(9,0,"socket failed");
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    getsockname(iVar1,&local_160,&local_19c);
    local_160.sa_data[0] = '\0';
    local_160.sa_data[1] = '\0';
    iVar1 = bind(*(int *)(param_1 + 0xa0),&local_160,local_19c);
    if (iVar1 < 0) {
      __xmlIOErr(9,0,"bind failed");
    }
    else {
      getsockname(*(int *)(param_1 + 0xa0),&local_160,&local_19c);
      iVar1 = listen(*(int *)(param_1 + 0xa0),1);
      if (iVar1 < 0) {
        __xmlIOErr(9,0,"listen failed");
      }
      else {
        if (*(short *)(param_1 + 0x18) == 10) {
          inet_ntop(10,local_160.sa_data + 6,(char *)&local_190,0x2e);
          snprintf((char *)&local_e0,200,"EPRT |2|%s|%s|\r\n",(char *)&local_190,local_160.sa_data);
        }
        else {
          snprintf((char *)&local_e0,200,"PORT %d,%d,%d,%d,%d,%d\r\n",
                   (uint)(byte)local_160.sa_data[2],(uint)local_160.sa_data._2_4_ >> 8 & 0xff,
                   (uint)local_160.sa_data._2_4_ >> 0x10 & 0xff,
                   (uint)local_160.sa_data._2_4_ >> 0x18,(uint)(byte)local_160.sa_data[0],
                   (uint)(byte)local_160.sa_data[1]);
        }
        local_19 = 0;
        sVar2 = strlen((char *)&local_e0);
        sVar3 = send(*(int *)(param_1 + 0x9c),&local_e0,sVar2,0);
        if (sVar3 < 0) {
          __xmlIOErr(9,0,"send failed");
        }
        else if ((*(int *)(param_1 + 0x9c) != -1) && (iVar1 = FUN_0007987c(param_1), iVar1 == 2))
        goto LAB_0007a7d6;
      }
    }
  }
  else {
    if (*(short *)(param_1 + 0x18) == 10) {
      puVar8 = &DAT_000d10d4;
    }
    else {
      puVar8 = &DAT_000d10dc;
    }
    local_e0 = *puVar8;
    local_dc = (undefined2)puVar8[1];
    local_da = (undefined1)((uint)puVar8[1] >> 0x10);
    sVar2 = strlen((char *)&local_e0);
    sVar3 = send(*(int *)(param_1 + 0x9c),&local_e0,sVar2,0);
    if (-1 < sVar3) {
      if (*(int *)(param_1 + 0x9c) == -1) {
LAB_0007a73c:
        close(*(int *)(param_1 + 0xa0));
        *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x98) = 0;
      }
      else {
        iVar1 = FUN_0007987c(param_1);
        if (iVar1 != 2) {
          if (iVar1 == 5) goto LAB_0007a896;
          goto LAB_0007a73c;
        }
      }
      pbVar4 = (byte *)(*(int *)(param_1 + 0x4b8) + 0xac + param_1);
      uVar9 = (uint)*(byte *)(param_1 + *(int *)(param_1 + 0x4b8) + 0xac);
      if (uVar9 != 0 && 9 < uVar9 - 0x30) {
        do {
          pbVar4 = pbVar4 + 1;
          uVar9 = (uint)*pbVar4;
        } while ((uVar9 == 0 || 8 < uVar9 - 0x30) && (uVar9 != 0 && uVar9 - 0x30 != 9));
      }
      if (*(short *)(param_1 + 0x18) == 10) {
        iVar1 = __isoc99_sscanf(pbVar4,&DAT_000d10e4,&local_190);
        if (iVar1 == 1) {
          local_160.sa_data._6_4_ = *(undefined4 *)(param_1 + 0x20);
          local_160.sa_data._0_2_ =
               (ushort)((local_190 & 0xff) << 8) | (ushort)(local_190 >> 8) & 0xff;
          local_160.sa_data._10_4_ = *(undefined4 *)(param_1 + 0x24);
          uStack_150 = *(undefined4 *)(param_1 + 0x28);
          uStack_14c = *(undefined4 *)(param_1 + 0x2c);
          goto LAB_0007a7c4;
        }
        uVar5 = 0x7d1;
        pcVar7 = "Invalid answer to EPSV\n";
      }
      else {
        iVar1 = __isoc99_sscanf(pbVar4,"%u,%u,%u,%u,%u,%u",&local_190,auStack_18c,auStack_188,
                                auStack_184,auStack_180,auStack_17c);
        puVar10 = local_194;
        if (iVar1 == 6) {
          puVar6 = (undefined1 *)((int)&local_19c + 3);
          do {
            puVar10 = puVar10 + 2;
            puVar6 = puVar6 + 1;
            *puVar6 = (char)*(undefined4 *)puVar10;
          } while (auStack_17c != puVar10);
          local_160.sa_data[2] = (undefined1)local_198;
          local_160.sa_data[3] = local_198._1_1_;
          local_160.sa_data[4] = local_198._2_1_;
          local_160.sa_data[5] = local_198._3_1_;
          local_160.sa_data[0] = (undefined1)local_194[0];
          local_160.sa_data[1] = local_194[0]._1_1_;
LAB_0007a7c4:
          iVar1 = connect(*(int *)(param_1 + 0xa0),&local_160,local_19c);
          if (-1 < iVar1) {
LAB_0007a7d6:
            return *(undefined4 *)(param_1 + 0xa0);
          }
          __xmlIOErr(9,0,"Failed to create a data connection");
          goto LAB_0007a896;
        }
        uVar5 = 2000;
        pcVar7 = "Invalid answer to PASV\n";
      }
      __xmlIOErr(9,uVar5,pcVar7);
      iVar1 = *(int *)(param_1 + 0xa0);
      if (iVar1 == -1) {
        return 0xffffffff;
      }
      goto LAB_0007a89a;
    }
    __xmlIOErr(9,0,"send failed");
  }
LAB_0007a896:
  iVar1 = *(int *)(param_1 + 0xa0);
LAB_0007a89a:
  close(iVar1);
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  return 0xffffffff;
}
