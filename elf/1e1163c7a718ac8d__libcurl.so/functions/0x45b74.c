// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000453d8、FUN_00020dc4、FUN_00020e30、strlen、FUN_0002c554，使用字符串 "unknown proxytype option given"，并访问全局量 DAT_00075880，按多分支选择处理路径。
// 名称：FUN_00045b74
// 地址：0x45b74
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00045b74(int param_1,int param_2,undefined4 param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *local_6c;
  undefined1 auStack_68 [68];

  if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
    *param_4 = 1;
    return 0;
  }
  iVar10 = *(int *)(param_1 + 0xc);
  iVar11 = *(int *)(param_1 + 0x10);
  piVar9 = *(int **)(param_1 + 8);
  iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  if (iVar3 != 0) {
    return iVar3;
  }
  if (*param_4 == 0) {
    return 0;
  }
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)(*DAT_00075880)(0x1c,1);
    if (piVar9 == (int *)0x0) {
      return 0x1b;
    }
    *(int **)(param_1 + 8) = piVar9;
  }
  if (*piVar9 == 0) {
    *piVar9 = 1;
    if ((int)((uint)*(byte *)(iVar10 + 0x1b0) << 0x1f) < 0) {
      uVar5 = *(uint *)(iVar10 + 0x9c);
      piVar9[3] = *(int *)(iVar10 + 0x94);
    }
    else {
      bVar2 = *(byte *)(iVar10 + 0x1b1);
      if ((int)((uint)bVar2 << 0x1e) < 0) {
        piVar9[3] = *(int *)(iVar10 + 100);
        if (iVar11 == 1) goto LAB_00045e72;
      }
      else {
        if (iVar11 == 1) {
          piVar9[3] = *(int *)(iVar10 + 0x58);
LAB_00045e72:
          uVar5 = (uint)*(ushort *)(iVar10 + 0x30e);
          goto LAB_00045bd6;
        }
        piVar9[3] = *(int *)(iVar10 + 0x4c);
      }
      if ((int)((uint)bVar2 << 0x1d) < 0) {
        uVar5 = *(uint *)(iVar10 + 0x304);
      }
      else {
        uVar5 = *(uint *)(iVar10 + 0x300);
      }
    }
LAB_00045bd6:
    iVar3 = *(int *)(iVar10 + 0x84);
    iVar11 = *(int *)(iVar10 + 0x88);
    piVar9[4] = uVar5;
    piVar9[5] = iVar3;
    piVar9[6] = iVar11;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  cVar1 = *(char *)(iVar3 + 0x80);
  switch(cVar1) {
  case '\x04':
  case '\x06':
    break;
  case '\x05':
  case '\a':
    iVar11 = FUN_000453d8(param_1,piVar9,param_2);
    if (iVar11 != 0) goto LAB_00045cbc;
    goto LAB_00045c08;
  default:
    iVar3 = 7;
    FUN_00020dc4(param_2,"unknown proxytype option given");
    goto LAB_00045c12;
  }
  local_6c = (int *)0x0;
  pcVar6 = *(char **)(param_2 + 0x7d8);
  switch(*piVar9) {
  case 1:
    *(undefined1 *)(iVar3 + 0x314) = 1;
    if ((int)((uint)*(byte *)(iVar3 + 0x1b0) << 0x1f) < 0) {
      if (cVar1 == '\x06') {
        pcVar7 = "a";
      }
      else {
        pcVar7 = "";
      }
      FUN_00020e30(param_2,"SOCKS4%s: connecting to HTTP proxy %s port %d",pcVar7,piVar9[3],
                   piVar9[4]);
    }
    FUN_00020e30(param_2,"SOCKS4 communication to %s:%d",piVar9[3],piVar9[4]);
    *pcVar6 = '\x04';
    pcVar6[1] = '\x01';
    pcVar6[2] = (char)((uint)piVar9[4] >> 8);
    pcVar6[3] = (char)piVar9[4];
    if (cVar1 == '\x06') {
      if (*piVar9 != 9) {
        *piVar9 = 9;
      }
      pcVar6[8] = '\0';
      pcVar7 = (char *)piVar9[5];
      if (pcVar7 != (char *)0x0) goto LAB_00045d7e;
      sVar4 = strlen(pcVar6 + 8);
      iVar3 = sVar4 + 9;
      goto LAB_00046010;
    }
    iVar11 = FUN_0002c554(param_2,piVar9[3],piVar9[4],1,&local_6c);
    if (iVar11 != -1) {
      iVar3 = *piVar9;
      if (iVar11 == 1) {
        if (iVar3 != 10) {
          *piVar9 = 10;
        }
        FUN_00020e30(param_2,"SOCKS4 non-blocking resolve of %s",piVar9[3]);
        goto LAB_00045c08;
      }
      goto LAB_00045d02;
    }
    break;
  default:
    goto switchD_00045c3a_caseD_2;
  case 4:
    goto LAB_00045e12;
  case 9:
switchD_00045c3a_caseD_9:
    pcVar6[8] = '\0';
    pcVar7 = (char *)piVar9[5];
    pcVar8 = pcVar6 + 8;
    if (pcVar7 != (char *)0x0) {
LAB_00045d7e:
      sVar4 = strlen(pcVar7);
      if (*(int *)(param_2 + 0x470) - 8U <= sVar4) {
        FUN_00020dc4(param_2,"Too long SOCKS proxy user name, can\'t use");
        iVar11 = 0xb;
        goto LAB_00045cbc;
      }
      pcVar8 = memcpy(pcVar6 + 8,pcVar7,sVar4 + 1);
    }
    sVar4 = strlen(pcVar8);
    iVar3 = sVar4 + 9;
    if (cVar1 == '\x06') {
LAB_00046010:
      pcVar6[4] = '\0';
      pcVar6[5] = '\0';
      pcVar6[6] = '\0';
      pcVar6[7] = '\x01';
      pcVar7 = (char *)piVar9[3];
      sVar4 = strlen(pcVar7);
      sVar4 = sVar4 + 1;
      if (0xff < sVar4) {
        FUN_00020dc4(param_2,"SOCKS4: too long host name");
        iVar11 = 9;
        goto LAB_00045cbc;
      }
      pcVar8 = pcVar6 + iVar3;
      iVar3 = iVar3 + sVar4;
      memcpy(pcVar8,pcVar7,sVar4);
    }
    piVar9[1] = iVar3;
    piVar9[2] = (int)pcVar6;
    if (*piVar9 != 0xe) {
      *piVar9 = 0xe;
    }
  case 0xe:
    iVar11 = FUN_00045300(*(undefined4 *)(param_1 + 4),piVar9 + 1,piVar9 + 2,param_2,0x1d,
                          "SOCKS4 connect request");
    if (iVar11 == 0) {
      if (piVar9[1] != 0) {
LAB_00045c08:
        iVar3 = 0;
        if (*piVar9 == 0x11) {
          *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
          FUN_0004bc58(param_2,iVar10);
          if (*(int *)(param_1 + 8) != 0) {
            (*DAT_00075874)();
            *(undefined4 *)(param_1 + 8) = 0;
          }
        }
        goto LAB_00045c12;
      }
      piVar9[1] = 8;
      piVar9[2] = (int)pcVar6;
      if (*piVar9 != 4) {
        *piVar9 = 4;
      }
LAB_00045e12:
      iVar11 = FUN_0004536c(*(undefined4 *)(param_1 + 4),piVar9 + 1,piVar9 + 2,param_2,0xf,
                            "connect request ack");
      if (iVar11 == 0) {
        if (piVar9[1] != 0) goto LAB_00045c08;
        if (*piVar9 != 0x11) {
          *piVar9 = 0x11;
        }
switchD_00045c3a_caseD_2:
        if (*pcVar6 == '\0') {
          switch(pcVar6[1]) {
          case 'Z':
            if (cVar1 == '\x06') {
              pcVar6 = "a";
            }
            else {
              pcVar6 = "";
            }
            FUN_00020e30(param_2,"SOCKS4%s request granted.",pcVar6);
            goto LAB_00045c08;
          case '[':
            FUN_00020dc4(param_2,
                         "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed."
                         ,pcVar6[4],pcVar6[5],pcVar6[6],pcVar6[7],
                         *(ushort *)(pcVar6 + 2) << 8 | *(ushort *)(pcVar6 + 2) >> 8,0x5b);
            iVar11 = 0x1a;
            break;
          case '\\':
            FUN_00020dc4(param_2,
                         "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect to identd on the client."
                         ,pcVar6[4],pcVar6[5],pcVar6[6],pcVar6[7],
                         *(ushort *)(pcVar6 + 2) << 8 | *(ushort *)(pcVar6 + 2) >> 8,0x5c);
            iVar11 = 7;
            break;
          case ']':
            FUN_00020dc4(param_2,
                         "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd report different user-ids."
                         ,pcVar6[4],pcVar6[5],pcVar6[6],pcVar6[7],
                         *(ushort *)(pcVar6 + 2) << 8 | *(ushort *)(pcVar6 + 2) >> 8,0x5d);
            iVar11 = 8;
            break;
          default:
            FUN_00020dc4(param_2,
                         "Can\'t complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
                         pcVar6[4],pcVar6[5],pcVar6[6],pcVar6[7],
                         *(ushort *)(pcVar6 + 2) << 8 | *(ushort *)(pcVar6 + 2) >> 8,pcVar6[1]);
            iVar11 = 0x1f;
          }
        }
        else {
          FUN_00020dc4(param_2,"SOCKS4 reply has wrong version, version should be 0.");
          iVar11 = 2;
        }
      }
    }
    goto LAB_00045cbc;
  case 10:
    local_6c = (int *)FUN_0002bf24(param_2,piVar9[3],*(undefined4 *)(iVar3 + 0x2fc));
    if (local_6c == (int *)0x0) {
      iVar3 = FUN_0002c540(param_2,&local_6c);
      if (local_6c == (int *)0x0) {
        if (iVar3 == 0) goto LAB_00045c08;
        break;
      }
    }
    else {
      *(int **)(param_2 + 0x8b8) = local_6c;
      *(byte *)(param_2 + 0x8cc) = *(byte *)(param_2 + 0x8cc) | 1;
      FUN_00020e30(param_2,"Hostname \'%s\' was found",piVar9[3]);
      iVar3 = *piVar9;
LAB_00045d02:
      if (iVar3 != 0xb) {
        *piVar9 = 0xb;
      }
      if (local_6c == (int *)0x0) goto switchD_00045c3a_caseD_b;
    }
    for (iVar3 = *local_6c; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
      if (*(int *)(iVar3 + 4) == 2) {
        FUN_0002be68(iVar3,auStack_68,0x40);
        iVar3 = *(int *)(iVar3 + 0x18);
        pcVar6[4] = *(char *)(iVar3 + 4);
        pcVar6[5] = *(char *)(iVar3 + 5);
        pcVar6[6] = *(char *)(iVar3 + 6);
        pcVar6[7] = *(char *)(iVar3 + 7);
        FUN_00020e30(param_2,"SOCKS4 connect to IPv4 %s (locally resolved)",auStack_68);
        FUN_0002c168(param_2,local_6c);
        goto switchD_00045c3a_caseD_9;
      }
    }
    FUN_00020dc4(param_2,"SOCKS4 connection to %s not supported",piVar9[3]);
    iVar11 = 0x1b;
    goto LAB_00045cbc;
  case 0xb:
switchD_00045c3a_caseD_b:
    FUN_00020dc4(param_2,"Failed to resolve \"%s\" for SOCKS4 connect.",piVar9[3]);
  }
  iVar11 = 0x1b;
LAB_00045cbc:
  iVar3 = 0x61;
  *(int *)(param_2 + 0xc64) = iVar11;
LAB_00045c12:
  *param_4 = *(byte *)(param_1 + 0x14) & 1;
  return iVar3;
}
