// 功能：实现 direct_log_init：初始化、分配或创建对象并建立所需关联；调用 open、__errno_location、errno2result、direct_messages_perror、strlen，使用字符串 "Direct/Log: Could not open \'%s\' for writing…"，并访问全局量 DAT_0001fad1，按多分支选择处理路径。
// 名称：direct_log_init
// 地址：0x1fb18
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_log_init(int param_1,char *param_2)

{
  size_t sVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char cStack_49;
  undefined4 local_48;
  char *local_44;
  addrinfo local_40;

  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 == 1) {
    iVar5 = open(param_2,0x441,0x1b4);
    if (-1 < iVar5) {
      *(int *)(param_1 + 0x20) = iVar5;
      *(undefined4 *)(param_1 + 0x24) = 0x1fa95;
      *(undefined **)(param_1 + 0x28) = &DAT_0001fad1;
      return 0;
    }
    piVar2 = __errno_location();
    uVar6 = errno2result(*piVar2);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar2,"Direct/Log: Could not open \'%s\' for writing!\n",param_2);
    }
  }
  else {
    if (iVar5 == 2) {
      sVar1 = strlen(param_2);
      iVar5 = -(sVar1 + 8 & 0xfffffff8);
      memcpy((void *)((int)&local_48 + iVar5),param_2,sVar1 + 1);
      pcVar3 = &cStack_49 + iVar5;
      iVar4 = 0;
      while (pcVar3 = pcVar3 + 1, *pcVar3 != ':') {
        iVar4 = iVar4 + 1;
        if ((int)(sVar1 + 1) <= iVar4) {
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3b1;
          }
          direct_messages_error
                    ("Direct/Log: Parse error in \'%s\' that should be \'<host>:<port>\'!\n",param_2
                    );
          return 0x192fa3b1;
        }
      }
      pcVar3 = (char *)((int)&local_48 + iVar4 + iVar5 + 1);
      *(undefined1 *)((int)&local_48 + iVar4 + iVar5) = 0;
      strtoul(pcVar3,&local_44,10);
      if ((local_44 != (char *)0x0) && (*local_44 != '\0')) {
        if (*direct_config << 0x1c < 0) {
          return 0x192fa3b1;
        }
        direct_messages_error("Direct/Log: Parse error in port number \'%s\'!\n",pcVar3);
        return 0x192fa3b1;
      }
      local_40.ai_addr = *(sockaddr **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40.ai_protocol = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_40.ai_flags = 0;
      local_40.ai_family = 0;
      local_40.ai_addrlen = 0;
      local_40.ai_socktype = 2;
      local_40.ai_canonname = (char *)0x0;
      local_40.ai_next = (addrinfo *)local_40.ai_addr;
      iVar5 = getaddrinfo((char *)((int)&local_48 + iVar5),pcVar3,&local_40,(addrinfo **)&local_48);
      if (iVar5 != 0) {
        switch(iVar5) {
        case -10:
          direct_messages_warn("parse_host_addr","log.c",0xf2,"out of memory");
          return 0x192fa3b2;
        case -9:
        case -5:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Host found, but has no address!\n");
            return 0x192fa3a9;
          }
          break;
        case -8:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Port %s is unreachable!\n",pcVar3);
            return 0x192fa3a9;
          }
          break;
        case -7:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ad;
          }
          direct_messages_error("Direct/Log: Unsupported socket type!\n");
          return 0x192fa3ad;
        case -6:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ad;
          }
          direct_messages_error("Direct/Log: Unsupported address family!\n");
          return 0x192fa3ad;
        case -4:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: A non-recoverable name server error occurred!\n");
            return 0x192fa3a9;
          }
          break;
        case -3:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3c2;
          }
          direct_messages_error("Direct/Log: Temporary error, try again!\n");
          return 0x192fa3c2;
        case -2:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Host not found!\n");
            return 0x192fa3a9;
          }
          break;
        default:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_error("Direct/Log: Unknown error occured!?\n");
            return 0x192fa3a9;
          }
        }
        return 0x192fa3a9;
      }
      iVar5 = socket(local_48->ai_family,2,0);
      if (iVar5 < 0) {
        piVar2 = __errno_location();
        uVar6 = errno2result(*piVar2);
        if (-1 < *direct_config << 0x1c) {
          direct_messages_perror(*piVar2,"Direct/Log: Could not create a UDP socket!\n");
        }
        freeaddrinfo(local_48);
        return uVar6;
      }
      iVar4 = connect(iVar5,local_48->ai_addr,local_48->ai_addrlen);
      freeaddrinfo(local_48);
      if (iVar4 == 0) {
        *(int *)(param_1 + 0x20) = iVar5;
        *(undefined4 *)(param_1 + 0x24) = 0x1fa95;
        *(undefined **)(param_1 + 0x28) = &DAT_0001fad1;
        return 0;
      }
      piVar2 = __errno_location();
      uVar6 = errno2result(*piVar2);
      if (-1 < *direct_config << 0x1c) {
        direct_messages_perror
                  (*piVar2,"Direct/Log: Could not connect UDP socket to \'%s\'!\n",param_2);
      }
      close(iVar5);
      return uVar6;
    }
    if (iVar5 == 0) {
      iVar5 = fileno(stderr);
      iVar5 = dup(iVar5);
      *(undefined **)(param_1 + 0x28) = &DAT_0001fad1;
      *(undefined **)(param_1 + 0x2c) = &DAT_0001faa1;
      *(int *)(param_1 + 0x20) = iVar5;
      *(undefined4 *)(param_1 + 0x24) = 0x1fa95;
      return 0;
    }
    uVar6 = 0x192fa3ad;
  }
  return uVar6;
}
