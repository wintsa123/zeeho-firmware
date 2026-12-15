// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strlen、setsockopt、FUN_00033558、FUN_00020dc4，使用字符串 "Couldn\'t bind to interface \'%s\'"，并访问全局量 LAB_0001b7d0，根据条件分支处理。
// 名称：FUN_0001b6c0
// 地址：0x1b6c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b6c0(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  sa_family_t sVar3;
  size_t sVar4;
  int iVar5;
  sockaddr *__addr;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  socklen_t __len;
  char *pcVar12;
  int *local_234;
  undefined4 local_230;
  socklen_t local_22c;
  sockaddr local_228;
  ulong local_210;
  undefined1 auStack_1a8 [128];
  uint local_128;
  undefined1 auStack_124 [256];

  uVar2 = *(ushort *)(param_1 + 0x150);
  uVar9 = (uint)uVar2;
  pcVar12 = *(char **)(param_1 + 0x4cc);
  uVar8 = (uint)*(ushort *)(param_1 + 0x152);
  uVar11 = (uint)(uVar9 == 0);
  if (pcVar12 != (char *)0x0) {
    uVar11 = 0;
  }
  local_234 = (int *)0x0;
  local_230 = 1;
  if (uVar11 != 0) {
    return 0;
  }
  memset(&local_228,0,0x80);
  if ((pcVar12 == (char *)0x0) || (sVar4 = strlen(pcVar12), 0xfe < sVar4)) {
    if (param_4 == 10) {
      local_228.sa_family = 10;
      __len = 0x1c;
      local_228.sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar2 >> 8;
      goto LAB_0001b7d0;
    }
    if (param_4 == 2) {
      local_228.sa_family = 2;
      __len = 0x10;
      local_228.sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar2 >> 8;
      goto LAB_0001b7d0;
    }
  }
  else {
    local_128 = uVar11;
    memset(auStack_124,0,0xfc);
    if (((*pcVar12 == 'i') && (pcVar12[1] == 'f')) && (pcVar12[2] == '!')) {
      pcVar12 = pcVar12 + 3;
      bVar10 = true;
LAB_0001b75c:
      sVar4 = strlen(pcVar12);
      iVar5 = setsockopt(param_3,1,0x19,pcVar12,sVar4 + 1);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_00033558(param_4,param_5,*(undefined4 *)(param_2 + 0x308),pcVar12,&local_128,0x100
                          );
      if (iVar5 == 1) {
        return 1;
      }
      if (iVar5 != 2) {
        if (iVar5 == 0) {
          if (bVar10) {
            FUN_00020dc4(param_1,"Couldn\'t bind to interface \'%s\'",pcVar12);
            return 0x2d;
          }
        }
        else if (bVar10) goto LAB_0001b7a4;
        goto LAB_0001b88a;
      }
      FUN_00020e30(param_1,"Local Interface %s is ip %s using address family %i",pcVar12,&local_128,
                   param_4);
    }
    else {
      iVar5 = strncmp("host!",pcVar12,5);
      bVar10 = false;
      if (iVar5 != 0) goto LAB_0001b75c;
      pcVar12 = pcVar12 + 5;
LAB_0001b88a:
      uVar1 = *(undefined1 *)(param_2 + 0x314);
      if (param_4 == 2) {
        *(undefined1 *)(param_2 + 0x314) = 1;
      }
      else if (param_4 == 10) {
        *(undefined1 *)(param_2 + 0x314) = 2;
      }
      iVar5 = FUN_0002c554(param_1,pcVar12,0x50,0,&local_234);
      if (iVar5 == 1) {
        FUN_00018f70(param_1,&local_234);
      }
      *(undefined1 *)(param_2 + 0x314) = uVar1;
      if (local_234 == (int *)0x0) {
LAB_0001b7a4:
        *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xf7;
        FUN_00020dc4(param_1,"Couldn\'t bind to \'%s\'",pcVar12);
        return 0x2d;
      }
      FUN_0002be68(*local_234,&local_128,0x100);
      FUN_00020e30(param_1,"Name \'%s\' family %i resolved to \'%s\' family %i",pcVar12,param_4,
                   &local_128,*(undefined4 *)(*local_234 + 4));
      FUN_0002c168(param_1,local_234);
      if (*(int *)(*local_234 + 4) != param_4) {
        return 1;
      }
    }
    sVar3 = (sa_family_t)param_4;
    if (param_4 == 10) {
      pcVar12 = strchr((char *)&local_128,0x25);
      if (pcVar12 == (char *)0x0) {
        iVar5 = inet_pton(10,(char *)&local_128,local_228.sa_data + 6);
        if (0 < iVar5) {
          local_228.sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar2 >> 8;
          __len = 0x1c;
          local_228.sa_family = sVar3;
          goto LAB_0001b7d0;
        }
      }
      else {
        *pcVar12 = '\0';
        iVar5 = inet_pton(10,(char *)&local_128,local_228.sa_data + 6);
        if (0 < iVar5) {
          __len = 0x1c;
          local_228.sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar2 >> 8;
          local_228.sa_family = sVar3;
          local_210 = strtoul(pcVar12 + 1,(char **)0x0,10);
          goto LAB_0001b7d0;
        }
      }
      __len = 0x1c;
      goto LAB_0001b7d0;
    }
    if ((param_4 == 2) && (iVar5 = inet_pton(2,(char *)&local_128,local_228.sa_data + 2), 0 < iVar5)
       ) {
      local_228.sa_data._0_2_ = (ushort)((uVar9 & 0xff) << 8) | uVar2 >> 8;
      __len = 0x10;
      local_228.sa_family = sVar3;
      goto LAB_0001b7d0;
    }
  }
  __len = 0;
LAB_0001b7d0:
  setsockopt(param_3,0,0x18,&local_230,4);
  while( true ) {
    uVar8 = uVar8 - 1;
    iVar5 = bind(param_3,&local_228,__len);
    uVar11 = uVar9 + 1;
    if (-1 < iVar5) {
      local_22c = 0x80;
      __addr = memset(auStack_1a8,0,0x80);
      iVar5 = getsockname(param_3,__addr,&local_22c);
      if (iVar5 < 0) {
        piVar7 = __errno_location();
        iVar5 = *piVar7;
        *(int *)(param_1 + 0x840) = iVar5;
        uVar6 = FUN_00046d4c(iVar5,&local_128,0x100);
        FUN_00020dc4(param_1,"getsockname() failed with errno %d: %s",iVar5,uVar6);
        uVar6 = 0x2d;
      }
      else {
        FUN_00020e30(param_1,"Local port: %hu",uVar9);
        uVar6 = 0;
        *(byte *)(param_2 + 0x1b2) = *(byte *)(param_2 + 0x1b2) | 0x40;
      }
      return uVar6;
    }
    uVar9 = uVar11 & 0xffff;
    if (((int)uVar8 < 1) || (uVar9 == 0)) break;
    FUN_00020e30(param_1,"Bind to local port %hu failed, trying next",uVar9 - 1);
    local_228.sa_data._0_2_ = (ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar9 >> 8);
  }
  piVar7 = __errno_location();
  iVar5 = *piVar7;
  *(int *)(param_1 + 0x840) = iVar5;
  uVar6 = FUN_00046d4c(iVar5,&local_128,0x100);
  FUN_00020dc4(param_1,"bind failed with errno %d: %s",iVar5,uVar6);
  return 0x2d;
}
