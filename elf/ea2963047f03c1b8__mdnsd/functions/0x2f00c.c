// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_00011c32、FUN_0003cd9c、FUN_0003330c、FUN_00030fde，使用字符串 "uDNS_SetupWABQueries"，并访问全局量 DAT_0007aca4，根据条件分支处理。
// 名称：FUN_0002f00c
// 地址：0x2f00c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002f00c(int param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *__ptr;
  byte bVar9;
  int *piVar10;
  byte bVar11;
  code *pcVar12;

  for (pcVar7 = DAT_0007aca4; pcVar7 != (code *)0x0; pcVar7 = *(code **)pcVar7) {
    *(uint *)(pcVar7 + 0x104) = *(uint *)(pcVar7 + 0x104) | 1;
  }
  FUN_00033258(param_1,"uDNS_SetupWABQueries");
  pcVar6 = pcVar7;
  pcVar12 = pcVar7;
  iVar1 = FUN_00011c32(param_1,0,1,0,0,0,0);
  if (iVar1 == 0) {
    for (pcVar5 = DAT_0007aca4; pcVar5 != (code *)0x0; pcVar5 = *(code **)pcVar5) {
      *(uint *)(pcVar5 + 0x104) = *(uint *)(pcVar5 + 0x104) & 0xfffffffe;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"uDNS_SetupWABQueries: No config change");
    }
  }
  FUN_0003330c(param_1,"uDNS_SetupWABQueries");
  bVar11 = *(int *)(param_1 + 0x2988) != 0;
  if (*(int *)(param_1 + 0x298c) != 0) {
    bVar11 = bVar11 | 2;
  }
  if (*(int *)(param_1 + 0x2990) != 0) {
    bVar11 = bVar11 | 4;
  }
  pcVar5 = (code *)&DAT_0007aca4;
  do {
    while( true ) {
      __ptr = *(code **)pcVar5;
      if (__ptr == (code *)0x0) {
        return;
      }
      if (DAT_0007ad18 != 0) {
        pcVar12 = __ptr + 4;
        pcVar6 = *(code **)(__ptr + 0x108);
        pcVar7 = *(code **)(__ptr + 0xe58);
        FUN_0003cd9c(3,
                     "uDNS_SetupWABQueries:action 0x%x: Flags 0x%x,  AuthRecs %p, InterfaceID %p %##s"
                     ,bVar11,*(undefined4 *)(__ptr + 0x104),pcVar7,pcVar6,pcVar12);
      }
      iVar1 = *(int *)(__ptr + 0x104);
      if (-1 < iVar1 << 0x1f) break;
      piVar10 = *(int **)(__ptr + 0xe58);
      *(undefined4 *)(__ptr + 0xe58) = 0;
      *(undefined4 *)pcVar5 = *(undefined4 *)__ptr;
      if (*(int *)(__ptr + 0x104) << 0x1e < 0) {
        iVar1 = FUN_00030fde(__ptr + 4,&DAT_00041dcf);
        if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: DELETE  Browse for domain  %##s",__ptr + 4,
                         DAT_0007ad18,pcVar7,pcVar6,pcVar12);
          }
          FUN_0001b7e4(param_1,__ptr + 0x10c);
          FUN_0001b7e4(param_1,__ptr + 0x3b4);
        }
      }
      if (*(int *)(__ptr + 0x104) << 0x1d < 0) {
        iVar1 = FUN_00030fde(__ptr + 4,&DAT_00041dcf);
        if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: DELETE  Legacy Browse for domain  %##s",__ptr + 4,
                         DAT_0007ad18,pcVar7,pcVar6,pcVar12);
          }
          FUN_0001b7e4(param_1,__ptr + 0x65c);
        }
      }
      if (*(int *)(__ptr + 0x104) << 0x1c < 0) {
        iVar1 = FUN_00030fde(__ptr + 4,&DAT_00041dcf);
        if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: DELETE  Registration for domain  %##s",__ptr + 4);
          }
          FUN_0001b7e4(param_1,__ptr + 0x904);
          FUN_0001b7e4(param_1,__ptr + 0xbac);
        }
      }
      free(__ptr);
      while (piVar10 != (int *)0x0) {
        iVar1 = *piVar10;
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"uDNS_SetupWABQueries: DELETE Deregistering PTR %##s -> %##s",piVar10[9],
                       piVar10[10] + 4);
        }
        iVar2 = FUN_0001bb38(param_1,piVar10 + 1);
        if (iVar2 != 0) {
          FUN_0003cd9c(0,"uDNS_SetupWABQueries:: ERROR!! mDNS_Deregister returned %d",iVar2);
        }
        piVar10 = (int *)iVar1;
      }
    }
    bVar9 = bVar11 & 1;
    bVar3 = bVar11 & 2;
    bVar4 = bVar11 & 4;
    if ((bVar9 == 0) && (iVar1 << 0x1e < 0)) {
LAB_0002f3da:
      iVar1 = FUN_00030fde(__ptr + 4,&DAT_00041dcf);
      if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"uDNS_SetupWABQueries: Deleting Browse for domain  %##s",__ptr + 4,
                       DAT_0007ad18,pcVar7,pcVar6,pcVar12);
        }
        *(uint *)(__ptr + 0x104) = *(uint *)(__ptr + 0x104) & 0xfffffffd;
        FUN_000296a8(param_1,__ptr,1);
      }
LAB_0002f418:
      if ((bVar3 == 0) && (*(int *)(__ptr + 0x104) << 0x1d < 0)) {
        iVar1 = FUN_00030fde(__ptr + 4,&DAT_00041dcf);
        if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: Deleting Legacy Browse for domain  %##s",__ptr + 4
                         ,DAT_0007ad18,pcVar7,pcVar6,pcVar12);
          }
          *(uint *)(__ptr + 0x104) = *(uint *)(__ptr + 0x104) & 0xfffffffb;
          FUN_000296a8(param_1,__ptr,2);
        }
      }
      if ((bVar4 == 0) && (*(int *)(__ptr + 0x104) << 0x1c < 0)) {
        iVar1 = FUN_00030fde(__ptr + 4,&DAT_00041dcf);
        if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: Deleting Registration for domain  %##s",__ptr + 4)
            ;
          }
          *(uint *)(__ptr + 0x104) = *(uint *)(__ptr + 0x104) & 0xfffffff7;
          FUN_000296a8(param_1,__ptr,4);
        }
      }
    }
    else if (((bVar3 == 0) && (iVar1 << 0x1d < 0)) || ((bVar4 == 0 && (iVar1 << 0x1c < 0)))) {
      if ((bVar9 == 0) && (iVar1 << 0x1e < 0)) goto LAB_0002f3da;
      goto LAB_0002f418;
    }
    if ((bVar9 != 0) && (-1 < *(int *)(__ptr + 0x104) << 0x1e)) {
      pcVar5 = __ptr + 4;
      iVar1 = FUN_00030fde(pcVar5,&DAT_00041dcf);
      if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
        iVar1 = FUN_00022184(param_1,__ptr + 0x10c,0,pcVar5,0,0x2947d,__ptr);
        if (iVar1 == 0) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: Starting Browse for domain %##s",pcVar5);
          }
        }
        else {
          FUN_0003cd9c(0,
                       "uDNS_SetupWABQueries: GetDomains for domain %##s returned error(s):\n%d (mDNS_DomainTypeBrowse)\n"
                       ,pcVar5,iVar1);
        }
        pcVar6 = FUN_0002947c + 1;
        pcVar7 = *(code **)(__ptr + 0x108);
        pcVar12 = __ptr;
        iVar2 = FUN_00022184(param_1,__ptr + 0x3b4,1,pcVar5);
        if (iVar2 == 0) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: Starting Default Browse for domain %##s",pcVar5,
                         DAT_0007ad18,pcVar7,pcVar6,pcVar12);
          }
        }
        else {
          FUN_0003cd9c(0,
                       "uDNS_SetupWABQueries: GetDomains for domain %##s returned error(s):\n%d (mDNS_DomainTypeBrowseDefault)\n"
                       ,pcVar5,iVar2,pcVar7,pcVar6,pcVar12);
          if (iVar1 != 0) goto LAB_0002f188;
        }
        *(uint *)(__ptr + 0x104) = *(uint *)(__ptr + 0x104) | 2;
      }
    }
LAB_0002f188:
    if ((bVar3 != 0) && (-1 < *(int *)(__ptr + 0x104) << 0x1d)) {
      pcVar5 = __ptr + 4;
      iVar1 = FUN_00030fde(pcVar5,&DAT_00041dcf);
      if ((iVar1 == 0) && (pcVar8 = *(code **)(__ptr + 0x108), pcVar8 == (code *)0x0)) {
        pcVar6 = FUN_0002947c + 1;
        pcVar12 = __ptr;
        iVar1 = FUN_00022184(param_1,__ptr + 0x65c,2,pcVar5);
        if (iVar1 == 0) {
          *(uint *)(__ptr + 0x104) = *(uint *)(__ptr + 0x104) | 4;
          pcVar7 = pcVar8;
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,&LAB_0004b0e8,pcVar5,DAT_0007ad18,pcVar8,pcVar6,pcVar12);
            pcVar7 = pcVar8;
          }
        }
        else {
          FUN_0003cd9c(0,&DAT_0004b07f,pcVar5,iVar1,pcVar8,pcVar6,pcVar12);
          pcVar7 = pcVar8;
        }
      }
    }
    if ((bVar4 != 0) && (-1 < *(int *)(__ptr + 0x104) << 0x1c)) {
      pcVar5 = __ptr + 4;
      iVar1 = FUN_00030fde(pcVar5,&DAT_00041dcf);
      if ((iVar1 == 0) && (*(int *)(__ptr + 0x108) == 0)) {
        iVar1 = FUN_00022184(param_1,__ptr + 0x904,3,pcVar5,0,0x2947d,__ptr);
        if (iVar1 == 0) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: Starting Registration for domain %##s",pcVar5);
          }
        }
        else {
          FUN_0003cd9c(0,&LAB_0004b124_1,pcVar5,iVar1);
        }
        pcVar6 = FUN_0002947c + 1;
        pcVar7 = *(code **)(__ptr + 0x108);
        pcVar12 = __ptr;
        iVar2 = FUN_00022184(param_1,__ptr + 0xbac,4,pcVar5);
        if (iVar2 == 0) {
          if (DAT_0007ad18 != 0) {
            FUN_0003cd9c(3,"uDNS_SetupWABQueries: Starting Default Registration for domain %##s",
                         pcVar5,DAT_0007ad18,pcVar7,pcVar6,pcVar12);
          }
        }
        else {
          FUN_0003cd9c(0,
                       "uDNS_SetupWABQueries: GetDomains for domain %##s returned error(s):\n%d (mDNS_DomainTypeRegistrationDefault)"
                       ,pcVar5,iVar2,pcVar7,pcVar6,pcVar12);
          if (iVar1 != 0) goto LAB_0002f26c;
        }
        *(uint *)(__ptr + 0x104) = *(uint *)(__ptr + 0x104) | 8;
      }
    }
LAB_0002f26c:
    pcVar5 = __ptr;
  } while( true );
}
