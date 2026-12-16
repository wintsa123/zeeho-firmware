// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001972ec、FUN_00197028、__errno_location、FUN_0019adfc、FUN_001a9238，使用字符串 "sa_addr inet_ntop() failed with errno %d: %s"，并访问全局量 LAB_0019741e，根据条件分支处理。
// 名称：FUN_001973a4
// 地址：0x1973a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_001973a4(int *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  sockaddr *__addr;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  socklen_t local_328;
  int local_324;
  char *local_31c;
  int local_314;
  int local_300;
  int iStack_2fc;
  int local_2f8;
  undefined4 local_2f4;
  int *local_2f0;
  socklen_t local_2ec;
  undefined1 auStack_2e8 [48];
  sockaddr local_2b8 [8];
  int local_238 [32];
  int local_1b8;
  int local_1b4;
  socklen_t local_1ac;
  sockaddr asStack_1a8 [8];
  uint local_128;
  undefined1 auStack_124 [256];

  iVar11 = *param_1;
  param_1[param_3 + 0x6b] = -1;
  iVar2 = FUN_001972ec(param_1,param_2,&local_1b8,&local_2f8);
  if (iVar2 != 0) {
    return 0;
  }
  local_314 = FUN_00197028(asStack_1a8,local_1ac,auStack_2e8,&local_2f4);
  if (local_314 == 0) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    uVar6 = FUN_0019adfc(iVar2,&local_128,0x80);
    FUN_001a9238(iVar11,"sa_addr inet_ntop() failed with errno %d: %s",iVar2,uVar6);
    FUN_00197290(param_1,local_2f8);
    return 0;
  }
  FUN_001a9198(iVar11,"  Trying %s:%ld...\n",auStack_2e8,local_2f4);
  local_324 = 0;
  if (local_1b8 == 2) {
    if (local_1b4 == 1) {
      if ((int)((uint)*(byte *)(iVar11 + 0xa6f) << 0x19) < 0) {
        local_238[0] = local_1b4;
        iVar8 = *param_1;
        iVar2 = setsockopt(local_2f8,6,1,local_238,4);
        if (iVar2 < 0) {
          piVar5 = __errno_location();
          uVar6 = FUN_0019adfc(*piVar5,&local_128,0x80);
          FUN_001a9198(iVar8,"Could not set TCP_NODELAY: %s\n",uVar6);
        }
        else {
          FUN_001a9198(iVar8,"TCP_NODELAY set\n");
        }
      }
      iVar2 = local_2f8;
      if ((int)((uint)*(byte *)(iVar11 + 0xa70) << 0x19) < 0) {
        local_128 = (*(byte *)(iVar11 + 0xa70) & 0x7f) >> 6;
        iVar8 = setsockopt(local_2f8,1,9,&local_128,4);
        if (iVar8 < 0) {
          FUN_001a9198(iVar11,"Failed to set SO_KEEPALIVE on fd %d\n",iVar2);
        }
        else {
          local_128 = FUN_0019c0bc(*(undefined4 *)(iVar11 + 0xa30));
          iVar8 = setsockopt(iVar2,6,4,&local_128,4);
          if (iVar8 < 0) {
            FUN_001a9198(iVar11,"Failed to set TCP_KEEPIDLE on fd %d\n",iVar2);
          }
          local_128 = FUN_0019c0bc(*(undefined4 *)(iVar11 + 0xa34));
          iVar8 = setsockopt(iVar2,6,5,&local_128,4);
          if (iVar8 < 0) {
            FUN_001a9198(iVar11,"Failed to set TCP_KEEPINTVL on fd %d\n",iVar2);
          }
        }
      }
      if (*(int *)(iVar11 + 0x5e0) != 0) goto LAB_0019741e;
      local_324 = 0;
LAB_00197456:
      if (local_1b8 == 2) goto LAB_00197548;
    }
    else {
      if (*(int *)(iVar11 + 0x5e0) != 0) {
LAB_0019741e:
        FUN_0019a704(iVar11,1);
        iVar2 = (**(code **)(iVar11 + 0x5e0))(*(undefined4 *)(iVar11 + 0x5e4),local_2f8,0);
        FUN_0019a704(iVar11,0);
        if (iVar2 == 2) {
          local_324 = local_314;
        }
        else {
          if (iVar2 != 0) {
            FUN_00197290(param_1,local_2f8);
            return 0x2a;
          }
          local_324 = 0;
        }
        goto LAB_00197456;
      }
LAB_00197548:
      iVar2 = local_2f8;
      uVar6 = FUN_001ac998(asStack_1a8);
      iVar8 = *param_1;
      local_2f0 = (int *)0x0;
      uVar1 = *(ushort *)(iVar8 + 0x5b8);
      uVar9 = (uint)uVar1;
      local_31c = *(char **)(iVar8 + 0x920);
      uVar12 = (uint)(uVar9 == 0);
      if (local_31c != (char *)0x0) {
        uVar12 = 0;
      }
      if (uVar12 == 0) {
        iVar13 = *(int *)(iVar8 + 0x5bc);
        memset(local_2b8,0,0x80);
        if ((local_31c == (char *)0x0) || (sVar3 = strlen(local_31c), 0xfe < sVar3)) {
          local_328 = 0x10;
          local_2b8[0].sa_family = 2;
          local_2b8[0].sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar1 >> 8;
        }
        else {
          local_128 = uVar12;
          memset(auStack_124,0,0xfc);
          iVar4 = strncmp("if!",local_31c,3);
          if (iVar4 != 0) {
            iVar4 = strncmp("host!",local_31c,5);
            local_314 = 0;
            if (iVar4 != 0) goto LAB_00197610;
            local_31c = local_31c + 5;
            goto LAB_00197898;
          }
          local_31c = local_31c + 3;
LAB_00197610:
          sVar3 = strlen(local_31c);
          iVar4 = setsockopt(iVar2,1,0x19,local_31c,sVar3 + 1);
          if (iVar4 == 0) goto LAB_0019745e;
          iVar4 = FUN_001ac99c(2,uVar6,param_1[0x23],local_31c,&local_128,0x100);
          if (iVar4 == 1) goto LAB_00197900;
          if (iVar4 == 0) {
            if (local_314 != 0) {
              pcVar7 = "Couldn\'t bind to interface \'%s\'";
              goto LAB_00197958;
            }
LAB_00197898:
            iVar10 = param_1[0x9e];
            param_1[0x9e] = 1;
            iVar4 = FUN_001a2a70(param_1,local_31c,0,0,&local_2f0);
            if (iVar4 == 1) {
              FUN_0019cff0(param_1,&local_2f0);
            }
            param_1[0x9e] = iVar10;
            if (local_2f0 == (int *)0x0) {
LAB_00197942:
              pcVar7 = "Couldn\'t bind to \'%s\'";
              *(byte *)(iVar8 + 0xe64) = *(byte *)(iVar8 + 0xe64) & 0xf7;
LAB_00197958:
              FUN_001a9238(iVar8,pcVar7,local_31c);
              FUN_00197290(param_1,local_2f8);
              return 0x2d;
            }
            FUN_001a243c(*local_2f0,&local_128,0x100);
            FUN_001a9198(iVar8,"Name \'%s\' family %i resolved to \'%s\' family %i\n",local_31c,2,
                         &local_128,*(undefined4 *)(*local_2f0 + 4));
            FUN_001a2694(iVar8,local_2f0);
            if (*(int *)(*local_2f0 + 4) != 2) {
LAB_00197900:
              FUN_00197290(param_1,local_2f8);
              return 7;
            }
          }
          else {
            if (iVar4 != 2) {
              if (local_314 == 0) goto LAB_00197898;
              goto LAB_00197942;
            }
            FUN_001a9198(iVar8,"Local Interface %s is ip %s using address family %i\n",local_31c,
                         &local_128,2);
          }
          iVar4 = inet_pton(2,(char *)&local_128,local_2b8[0].sa_data + 2);
          if (iVar4 < 1) {
            local_328 = 0;
          }
          else {
            local_2b8[0].sa_family = 2;
            local_2b8[0].sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar1 >> 8;
            local_328 = 0x10;
          }
        }
        while( true ) {
          iVar13 = iVar13 + -1;
          iVar4 = bind(iVar2,local_2b8,local_328);
          if (-1 < iVar4) break;
          if (iVar13 < 1) {
            piVar5 = __errno_location();
            iVar2 = *piVar5;
            *(int *)(iVar8 + 0xc1c) = iVar2;
            uVar6 = FUN_0019adfc(iVar2,&local_128,0x80);
            FUN_001a9238(iVar8,"bind failed with errno %d: %s",iVar2,uVar6);
            FUN_00197290(param_1,local_2f8);
            return 0x2d;
          }
          FUN_001a9198(iVar8,"Bind to local port %hu failed, trying next\n",uVar9);
          uVar12 = uVar9 + 1;
          uVar9 = uVar12 & 0xffff;
          if (local_2b8[0].sa_family == 2) {
            local_2b8[0].sa_data._0_2_ = (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar9 >> 8);
          }
        }
        local_2ec = 0x80;
        __addr = memset(local_238,0,0x80);
        iVar2 = getsockname(iVar2,__addr,&local_2ec);
        if (iVar2 < 0) {
          piVar5 = __errno_location();
          iVar2 = *piVar5;
          *(int *)(iVar8 + 0xc1c) = iVar2;
          uVar6 = FUN_0019adfc(iVar2,&local_128,0x80);
          FUN_001a9238(iVar8,"getsockname() failed with errno %d: %s",iVar2,uVar6);
          FUN_00197290(param_1,local_2f8);
          return 0x2d;
        }
        FUN_001a9198(iVar8,"Local port: %hu\n",uVar9);
        *(byte *)((int)param_1 + 0x256) = *(byte *)((int)param_1 + 0x256) | 0x40;
      }
    }
LAB_0019745e:
    FUN_0019c068(local_2f8,1);
    FUN_001a1ea8(&local_300);
    param_1[0x96] = local_300;
    param_1[0x97] = iStack_2fc;
    if (1 < param_1[0x98]) {
LAB_0019751e:
      FUN_00198c54(iVar11,3,param_1[0x9a],param_1[0x9b],3);
    }
    if (local_324 != 0) goto LAB_00197488;
  }
  else {
    if (*(int *)(iVar11 + 0x5e0) != 0) goto LAB_0019741e;
    FUN_0019c068(local_2f8,1);
    FUN_001a1ea8(&local_300);
    param_1[0x96] = local_300;
    param_1[0x97] = iStack_2fc;
    if (1 < param_1[0x98]) goto LAB_0019751e;
  }
  if ((param_1[0x24] != 4) &&
     (((-1 < (int)((uint)*(byte *)((int)param_1 + 599) << 0x1e) ||
       (*(int *)(param_1[0x9d] + 0x44) << 0x1f < 0)) &&
      (iVar2 = connect(local_2f8,asStack_1a8,local_1ac), iVar2 == -1)))) {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    if ((iVar2 != 0xb) && (iVar2 != 0x73)) {
      uVar6 = FUN_0019adfc(iVar2,&local_128,0x80);
      FUN_001a9198(iVar11,"Immediate connect fail for %s: %s\n",auStack_2e8,uVar6);
      *(int *)(iVar11 + 0xc1c) = iVar2;
      FUN_00197290(param_1,local_2f8);
      return 7;
    }
  }
LAB_00197488:
  param_1[param_3 + 0x6b] = local_2f8;
  return 0;
}
