// 功能：实现 xmlNanoFTPConnect：初始化、分配或创建对象并建立所需关联；调用 memset、socket、close、getaddrinfo、freeaddrinfo，使用字符串 "gethostbyname address mismatch"，并访问全局量 DAT_000f72c4，根据条件分支处理。
// 名称：xmlNanoFTPConnect
// 地址：0x79f6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

ssize_t xmlNanoFTPConnect(int param_1)

{
  int iVar1;
  hostent *phVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  size_t sVar5;
  char *pcVar6;
  char **ppcVar7;
  addrinfo *paVar8;
  socklen_t __len;
  ushort uVar9;
  uint uVar10;
  sockaddr *__addr;
  addrinfo *local_1b4;
  addrinfo local_1b0 [6];
  undefined1 local_e9;
  undefined1 local_21;

  pcVar6 = DAT_000f72c4;
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return -1;
  }
  if (DAT_000f72c4 == (char *)0x0) {
    uVar10 = *(uint *)(param_1 + 8);
  }
  else {
    uVar10 = DAT_000f72d4;
  }
  __addr = (sockaddr *)(param_1 + 0x18);
  if (uVar10 == 0) {
    uVar10 = 0x15;
  }
  memset(__addr,0,0x80);
  iVar1 = socket(10,1,0);
  uVar9 = (ushort)(uVar10 >> 8);
  if (iVar1 != -1) {
    close(iVar1);
    local_1b0[0].ai_family = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_1b0[0].ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_1b0[0].ai_flags = 0;
    local_1b4 = (addrinfo *)0x0;
    local_1b0[0].ai_socktype = 1;
    local_1b0[0].ai_addrlen = 0;
    local_1b0[0].ai_canonname = (char *)0x0;
    local_1b0[0].ai_addr = (sockaddr *)local_1b0[0].ai_family;
    local_1b0[0].ai_next = (addrinfo *)local_1b0[0].ai_family;
    if (DAT_000f72c4 == (char *)0x0) {
      iVar1 = getaddrinfo(*(char **)(param_1 + 4),(char *)0x0,local_1b0,&local_1b4);
    }
    else {
      iVar1 = getaddrinfo(DAT_000f72c4,(char *)0x0,local_1b0,&local_1b4);
    }
    if ((iVar1 == 0) && (local_1b4 != (addrinfo *)0x0)) {
      paVar8 = local_1b4;
      do {
        if ((paVar8->ai_family & 0xfffffff7U) == 2) {
          sVar5 = paVar8->ai_addrlen;
          if (0x80 < sVar5) {
            freeaddrinfo(local_1b4);
            __xmlIOErr(9,0,"gethostbyname address mismatch");
            return -1;
          }
          if (paVar8->ai_family == 10) {
            memcpy(__addr,paVar8->ai_addr,sVar5);
            uVar9 = (ushort)((uVar10 & 0xff) << 8) | uVar9 & 0xff;
            iVar1 = 10;
          }
          else {
            uVar9 = (ushort)((uVar10 & 0xff) << 8) | uVar9 & 0xff;
            memcpy(__addr,paVar8->ai_addr,sVar5);
            iVar1 = 2;
          }
          *(ushort *)(param_1 + 0x1a) = uVar9;
          iVar1 = socket(iVar1,1,0);
          __len = paVar8->ai_addrlen;
          *(int *)(param_1 + 0x9c) = iVar1;
          freeaddrinfo(local_1b4);
          iVar1 = *(int *)(param_1 + 0x9c);
          goto LAB_00079ffc;
        }
        paVar8 = paVar8->ai_next;
      } while (paVar8 != (addrinfo *)0x0);
      freeaddrinfo(local_1b4);
    }
    __xmlIOErr(9,0,"getaddrinfo failed");
    return -1;
  }
  if (pcVar6 == (char *)0x0) {
    phVar2 = gethostbyname(*(char **)(param_1 + 4));
  }
  else {
    phVar2 = gethostbyname(pcVar6);
  }
  if (phVar2 == (hostent *)0x0) {
    __xmlIOErr(9,0,"gethostbyname failed");
    return -1;
  }
  sVar5 = phVar2->h_length;
  if (4 < sVar5) {
    __xmlIOErr(9,0,"gethostbyname address mismatch");
    return -1;
  }
  ppcVar7 = phVar2->h_addr_list;
  *(undefined2 *)(param_1 + 0x18) = 2;
  __len = 0x10;
  memcpy((void *)(param_1 + 0x1c),*ppcVar7,sVar5);
  *(ushort *)(param_1 + 0x1a) = (ushort)((uVar10 & 0xff) << 8) | uVar9 & 0xff;
  iVar1 = socket(2,1,0);
  *(int *)(param_1 + 0x9c) = iVar1;
LAB_00079ffc:
  if (iVar1 == -1) {
    __xmlIOErr(9,0,"socket failed");
    return -1;
  }
  iVar1 = connect(iVar1,__addr,__len);
  if (iVar1 < 0) {
    uVar4 = 0;
    pcVar6 = "Failed to create a connection";
    goto LAB_0007a342;
  }
  iVar1 = *(int *)(param_1 + 0x9c);
  if (iVar1 == -1) goto LAB_0007a08e;
  iVar1 = FUN_0007987c(param_1);
  if (iVar1 == 2) {
    if (DAT_000f72c4 == (char *)0x0) {
LAB_0007a2a0:
      if (*(char **)(param_1 + 0x10) == (char *)0x0) {
        local_1b0[0].ai_flags._0_1_ = 'U';
        local_1b0[0].ai_flags._1_1_ = 'S';
        local_1b0[0].ai_flags._2_1_ = 'E';
        local_1b0[0].ai_flags._3_1_ = 'R';
        local_1b0[0].ai_family._0_1_ = ' ';
        local_1b0[0].ai_family._1_1_ = 'a';
        local_1b0[0].ai_family._2_1_ = 'n';
        local_1b0[0].ai_family._3_1_ = 'o';
        local_1b0[0].ai_socktype._0_1_ = 'n';
        local_1b0[0].ai_socktype._1_1_ = 'y';
        local_1b0[0].ai_socktype._2_1_ = 'm';
        local_1b0[0].ai_socktype._3_1_ = 'o';
        local_1b0[0].ai_protocol._0_1_ = 'u';
        local_1b0[0].ai_protocol._1_1_ = 's';
        local_1b0[0].ai_protocol._2_1_ = '\r';
        local_1b0[0].ai_protocol._3_1_ = '\n';
        local_1b0[0].ai_addrlen = local_1b0[0].ai_addrlen & 0xffffff00;
      }
      else {
        snprintf((char *)local_1b0,200,"USER %s\r\n",*(char **)(param_1 + 0x10));
      }
      local_e9 = 0;
      sVar5 = strlen((char *)local_1b0);
      sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
      if (sVar3 < 0) {
        uVar4 = 0;
        pcVar6 = "send failed";
      }
      else {
        iVar1 = *(int *)(param_1 + 0x9c);
        if (iVar1 == -1) goto LAB_0007a08e;
        iVar1 = FUN_0007987c(param_1);
        if (iVar1 == 2) {
          return 0;
        }
        if (iVar1 != 3) goto LAB_0007a08a;
        if (*(char **)(param_1 + 0x14) == (char *)0x0) {
          local_1b0[0].ai_flags._0_1_ = 'P';
          local_1b0[0].ai_flags._1_1_ = 'A';
          local_1b0[0].ai_flags._2_1_ = 'S';
          local_1b0[0].ai_flags._3_1_ = 'S';
          local_1b0[0].ai_family._0_1_ = ' ';
          local_1b0[0].ai_family._1_1_ = 'a';
          local_1b0[0].ai_family._2_1_ = 'n';
          local_1b0[0].ai_family._3_1_ = 'o';
          local_1b0[0].ai_socktype._0_1_ = 'n';
          local_1b0[0].ai_socktype._1_1_ = 'y';
          local_1b0[0].ai_socktype._2_1_ = 'm';
          local_1b0[0].ai_socktype._3_1_ = 'o';
          local_1b0[0].ai_protocol._0_1_ = 'u';
          local_1b0[0].ai_protocol._1_1_ = 's';
          local_1b0[0].ai_protocol._2_1_ = '@';
          local_1b0[0].ai_protocol._3_1_ = '\r';
          local_1b0[0].ai_addrlen = CONCAT22(local_1b0[0].ai_addrlen._2_2_,10);
        }
        else {
          snprintf((char *)local_1b0,200,"PASS %s\r\n",*(char **)(param_1 + 0x14));
        }
        local_e9 = 0;
        sVar5 = strlen((char *)local_1b0);
        sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
        if (sVar3 < 0) {
          uVar4 = 0;
          pcVar6 = "send failed";
        }
        else {
          iVar1 = *(int *)(param_1 + 0x9c);
          if (iVar1 == -1) goto LAB_0007a08e;
          iVar1 = FUN_0007987c(param_1);
          if (iVar1 == 2) {
            return 0;
          }
          if (iVar1 != 3) goto LAB_0007a08a;
          uVar4 = 0x7d2;
          pcVar6 = "FTP server asking for ACCNT on anonymous\n";
        }
      }
LAB_0007a342:
      __xmlIOErr(9,uVar4,pcVar6);
    }
    else {
      if (DAT_000f72c8 == (char *)0x0) goto LAB_0007a0e8;
      snprintf((char *)local_1b0,400,"USER %s\r\n",DAT_000f72c8);
      local_21 = 0;
      sVar5 = strlen((char *)local_1b0);
      sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
      if (sVar3 < 0) goto LAB_0007a3c6;
      iVar1 = *(int *)(param_1 + 0x9c);
      if (iVar1 == -1) goto LAB_0007a08e;
      iVar1 = FUN_0007987c(param_1);
      if (iVar1 == 2) {
        if (DAT_000f72cc != (char *)0x0) {
LAB_0007a0a8:
          snprintf((char *)local_1b0,400,"PASS %s\r\n",DAT_000f72cc);
          goto LAB_0007a0b6;
        }
      }
      else if (iVar1 == 3) {
        if (DAT_000f72cc != (char *)0x0) goto LAB_0007a0a8;
        local_1b0[0].ai_flags._0_1_ = 'P';
        local_1b0[0].ai_flags._1_1_ = 'A';
        local_1b0[0].ai_flags._2_1_ = 'S';
        local_1b0[0].ai_flags._3_1_ = 'S';
        local_1b0[0].ai_family._0_1_ = ' ';
        local_1b0[0].ai_family._1_1_ = 'a';
        local_1b0[0].ai_family._2_1_ = 'n';
        local_1b0[0].ai_family._3_1_ = 'o';
        local_1b0[0].ai_socktype._0_1_ = 'n';
        local_1b0[0].ai_socktype._1_1_ = 'y';
        local_1b0[0].ai_socktype._2_1_ = 'm';
        local_1b0[0].ai_socktype._3_1_ = 'o';
        local_1b0[0].ai_protocol._0_1_ = 'u';
        local_1b0[0].ai_protocol._1_1_ = 's';
        local_1b0[0].ai_protocol._2_1_ = '@';
        local_1b0[0].ai_protocol._3_1_ = '\r';
        local_1b0[0].ai_addrlen = CONCAT22(local_1b0[0].ai_addrlen._2_2_,10);
LAB_0007a0b6:
        local_21 = 0;
        sVar5 = strlen((char *)local_1b0);
        sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
        if (sVar3 < 0) goto LAB_0007a3c6;
        if ((*(int *)(param_1 + 0x9c) != -1) && (iVar1 = FUN_0007987c(param_1), 3 < iVar1))
        goto LAB_0007a08a;
      }
      else if (iVar1 != 1) goto LAB_0007a08a;
LAB_0007a0e8:
      if (DAT_000f72d8 < 2) {
        if (-1 < DAT_000f72d8) {
          snprintf((char *)local_1b0,400,"SITE %s\r\n",*(char **)(param_1 + 4));
          local_21 = 0;
          sVar5 = strlen((char *)local_1b0);
          sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
          if (sVar3 < 0) goto LAB_0007a3c6;
          if ((*(int *)(param_1 + 0x9c) != -1) && (iVar1 = FUN_0007987c(param_1), iVar1 == 2)) {
            DAT_000f72d8 = 1;
            goto LAB_0007a2a0;
          }
          if (DAT_000f72d8 != 1) goto LAB_0007a158;
        }
      }
      else if (DAT_000f72d8 == 2) {
LAB_0007a158:
        if (*(char **)(param_1 + 0x10) == (char *)0x0) {
          snprintf((char *)local_1b0,400,"USER anonymous@%s\r\n",*(char **)(param_1 + 4));
        }
        else {
          snprintf((char *)local_1b0,400,"USER %s@%s\r\n",*(char **)(param_1 + 0x10),
                   *(char **)(param_1 + 4));
        }
        local_21 = 0;
        sVar5 = strlen((char *)local_1b0);
        sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
        if (sVar3 < 0) {
LAB_0007a3c6:
          __xmlIOErr(9,0,"send failed");
          close(*(int *)(param_1 + 0x9c));
          *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
          return sVar3;
        }
        if ((*(int *)(param_1 + 0x9c) != -1) && (iVar1 = FUN_0007987c(param_1), iVar1 - 1U < 2)) {
          DAT_000f72d8 = 2;
          return 0;
        }
        if (*(char **)(param_1 + 0x14) == (char *)0x0) {
          local_1b0[0].ai_flags._0_1_ = 'P';
          local_1b0[0].ai_flags._1_1_ = 'A';
          local_1b0[0].ai_flags._2_1_ = 'S';
          local_1b0[0].ai_flags._3_1_ = 'S';
          local_1b0[0].ai_family._0_1_ = ' ';
          local_1b0[0].ai_family._1_1_ = 'a';
          local_1b0[0].ai_family._2_1_ = 'n';
          local_1b0[0].ai_family._3_1_ = 'o';
          local_1b0[0].ai_socktype._0_1_ = 'n';
          local_1b0[0].ai_socktype._1_1_ = 'y';
          local_1b0[0].ai_socktype._2_1_ = 'm';
          local_1b0[0].ai_socktype._3_1_ = 'o';
          local_1b0[0].ai_protocol._0_1_ = 'u';
          local_1b0[0].ai_protocol._1_1_ = 's';
          local_1b0[0].ai_protocol._2_1_ = '@';
          local_1b0[0].ai_protocol._3_1_ = '\r';
          local_1b0[0].ai_addrlen = CONCAT22(local_1b0[0].ai_addrlen._2_2_,10);
        }
        else {
          snprintf((char *)local_1b0,400,"PASS %s\r\n",*(char **)(param_1 + 0x14));
        }
        local_21 = 0;
        sVar5 = strlen((char *)local_1b0);
        sVar3 = send(*(int *)(param_1 + 0x9c),local_1b0,sVar5,0);
        if (sVar3 < 0) goto LAB_0007a3c6;
        iVar1 = *(int *)(param_1 + 0x9c);
        if (iVar1 == -1) goto LAB_0007a08e;
        iVar1 = FUN_0007987c(param_1);
        if (iVar1 - 1U < 2) {
          DAT_000f72d8 = 2;
          return 0;
        }
      }
    }
  }
LAB_0007a08a:
  iVar1 = *(int *)(param_1 + 0x9c);
LAB_0007a08e:
  close(iVar1);
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return -1;
}
