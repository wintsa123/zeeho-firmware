// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067750、gethostbyname、memcpy、FUN_0006776c、__h_errno_location，使用字符串 "address size mismatch "，并访问全局量 LAB_000679fc，按多分支选择处理路径。
// 名称：FUN_000678a0
// 地址：0x678a0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000678a0(char *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  hostent *phVar3;
  int *piVar4;
  undefined4 *puVar6;
  int iVar5;
  void *__src;
  char *pcVar7;
  addrinfo *paVar8;
  char *pcVar9;
  addrinfo *local_88;
  undefined4 local_84;
  addrinfo *paStack_80;
  char *pcStack_7c;
  char *pcStack_78;
  undefined4 local_74;
  addrinfo *paStack_70;
  char *local_6c;
  addrinfo *local_68;
  addrinfo *paStack_64;
  char *pcStack_60;
  char *pcStack_5c;
  addrinfo local_58;

  pcVar7 = (char *)0x0;
  paVar8 = *(addrinfo **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pcStack_7c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  pcVar9 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_74 = 0;
  local_68 = (addrinfo *)0x0;
  local_84 = 0;
  paStack_80 = paVar8;
  pcStack_78 = pcVar9;
  paStack_70 = paVar8;
  local_6c = pcStack_7c;
  paStack_64 = paVar8;
  pcStack_60 = pcStack_7c;
  pcStack_5c = pcVar9;
  iVar2 = FUN_00067750();
  uVar1 = (ushort)(param_2 >> 8);
  if (iVar2 == 0) {
    phVar3 = gethostbyname(param_1);
    if (phVar3 != (hostent *)0x0) {
      uVar1 = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
      iVar2 = 0;
      do {
        __src = *(void **)((int)phVar3->h_addr_list + iVar2);
        if (__src == (void *)0x0) {
          return -1;
        }
        if (phVar3->h_addrtype == 2) {
          if (4 < (uint)phVar3->h_length) {
LAB_000679fc:
            pcVar7 = "address size mismatch\n";
            goto LAB_000678f8;
          }
          memcpy(&local_88,__src,phVar3->h_length);
          local_84 = CONCAT22(uVar1,2);
          paStack_80 = local_88;
          puVar6 = &local_84;
        }
        else {
          iVar5 = FUN_00067750();
          if (iVar5 == 0) {
            return -1;
          }
          if (phVar3->h_addrtype != 10) {
            return -1;
          }
          if (0x10 < (uint)phVar3->h_length) goto LAB_000679fc;
          memcpy(&local_58,*(void **)((int)phVar3->h_addr_list + iVar2),phVar3->h_length);
          local_74 = CONCAT22(uVar1,10);
          local_6c = (char *)local_58.ai_flags;
          local_68 = (addrinfo *)local_58.ai_family;
          paStack_64 = (addrinfo *)local_58.ai_socktype;
          pcStack_60 = (char *)local_58.ai_protocol;
          puVar6 = &local_74;
        }
        iVar5 = FUN_0006776c(puVar6);
        iVar2 = iVar2 + 4;
        if (iVar5 != -1) {
          return iVar5;
        }
      } while( true );
    }
    piVar4 = __h_errno_location();
    switch(*piVar4) {
    case 1:
      pcVar7 = "Authoritive host not found";
      break;
    case 2:
      pcVar7 = "Non-authoritive host not found or server failure.";
      break;
    case 3:
      pcVar7 = "Non-recoverable errors:  FORMERR, REFUSED, or NOTIMP.";
      break;
    case 4:
      pcVar7 = "Valid name, no data record of requested type.";
      break;
    default:
      pcVar7 = "No error text defined.";
    }
  }
  else {
    local_88 = (addrinfo *)0x0;
    local_58.ai_socktype = 1;
    local_58.ai_flags = (int)pcVar7;
    local_58.ai_family = (int)paVar8;
    local_58.ai_protocol = (int)pcVar9;
    local_58.ai_addrlen = (socklen_t)pcVar7;
    local_58.ai_addr = (sockaddr *)paVar8;
    local_58.ai_canonname = pcVar7;
    local_58.ai_next = paVar8;
    iVar2 = getaddrinfo(param_1,(char *)0x0,&local_58,&local_88);
    if (iVar2 == 0) {
      uVar1 = (ushort)((param_2 & 0xff) << 8) | uVar1 & 0xff;
      paVar8 = local_88;
      do {
        if (paVar8 == (addrinfo *)0x0) {
          if (local_88 == (addrinfo *)0x0) {
            return -1;
          }
LAB_0006792c:
          freeaddrinfo(local_88);
          return -1;
        }
        if (paVar8->ai_family == 2) {
          if (0x10 < paVar8->ai_addrlen) {
LAB_00067926:
            __xmlIOErr(10,0,"address size mismatch\n");
            goto LAB_0006792c;
          }
          memcpy(&local_84,paVar8->ai_addr,paVar8->ai_addrlen);
          local_84 = CONCAT22(uVar1,(undefined2)local_84);
          puVar6 = &local_84;
LAB_00067940:
          iVar2 = FUN_0006776c(puVar6);
          if (iVar2 != -1) {
            freeaddrinfo(local_88);
            return iVar2;
          }
        }
        else {
          iVar2 = FUN_00067750();
          if ((iVar2 != 0) && (paVar8->ai_family == 10)) {
            if (0x1c < paVar8->ai_addrlen) goto LAB_00067926;
            memcpy(&local_74,paVar8->ai_addr,paVar8->ai_addrlen);
            local_74 = CONCAT22(uVar1,(undefined2)local_74);
            puVar6 = &local_74;
            goto LAB_00067940;
          }
        }
        paVar8 = paVar8->ai_next;
      } while( true );
    }
    pcVar7 = "getaddrinfo failed\n";
  }
LAB_000678f8:
  __xmlIOErr(10,0,pcVar7);
  return -1;
}
