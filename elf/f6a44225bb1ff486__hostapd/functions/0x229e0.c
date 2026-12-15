// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008400a、FUN_000338a0、s、FUN_00021dbc、FUN_00022324，使用字符串 "Event %s (%d) received"，并访问全局量 LAB_00022aac，按多分支选择处理路径。
// 名称：FUN_000229e0
// 地址：0x229e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000229e0(int *param_1,int param_2,int *param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  void *__ptr;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  size_t __size;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  char *__s;
  int local_a4 [3];
  int local_98;

  if (((param_2 == 0x12) && ((ushort *)*param_3 != (ushort *)0x0)) && (0x17 < (uint)param_3[1])) {
    uVar2 = *(ushort *)*param_3;
    uVar13 = (uVar2 & 0xf) >> 2;
    if ((uVar2 & 0xc) != 0) goto LAB_00022aac;
    uVar7 = (uVar2 & 0xff) >> 4;
    if ((uVar7 != 8) && (uVar7 != 4)) {
      uVar13 = 2;
    }
  }
  else {
LAB_00022aac:
    uVar13 = 2;
  }
  iVar15 = param_1[0x14a];
  uVar4 = FUN_0008400a(param_2);
  iVar5 = param_2;
  FUN_000338a0(iVar15,uVar13,"Event %s (%d) received",uVar4,param_2);
  switch(param_2) {
  case 0:
    if (param_3 != (int *)0x0) {
      FUN_00021dbc(param_1,param_3[0xb],param_3[1],param_3[2],*param_3);
    }
    break;
  case 1:
  case 0xb:
    if (param_3 != (int *)0x0) {
      FUN_00022324(param_1,*param_3);
    }
    break;
  case 2:
    FUN_0002d754(param_1,param_3[1],1);
    break;
  case 3:
    if (*(code **)(*param_1 + 0x4e4) != (code *)0x0) {
      (**(code **)(*param_1 + 0x4e4))();
    }
    break;
  default:
    FUN_000337a0(2,"Unknown event %d",param_2);
    break;
  case 10:
    iVar5 = FUN_00027d9a(param_1,param_3);
    if ((iVar5 == 0) && (iVar5 = FUN_000288a4(param_1,param_3), iVar5 == 0)) {
      uVar4 = 0x11;
    }
    else {
      *(uint *)(iVar5 + 0x20) = *(uint *)(iVar5 + 0x20) & 0xfffffeff;
      FUN_00026132(*(undefined4 *)(iVar5 + 0x5c),0);
      uVar4 = 0;
    }
    FUN_0002339a(param_1,param_3,*(short *)((int)param_3 + 0xe) + 1,uVar4,local_a4,0);
    break;
  case 0xf:
    break;
  case 0x10:
    if ((short)*param_3 == 0) {
      iVar8 = param_3[2];
      uVar13 = param_3[3];
      sVar3 = *(short *)((int)param_3 + 2);
      iVar5 = *param_1;
      iVar15 = param_3[4];
      uVar4 = FUN_00034d60(iVar8,uVar13);
      iVar5 = FUN_00021d08(iVar5,uVar4);
      if ((iVar5 != 0) &&
         ((iVar5 != -1 ||
          ((((sVar3 == 0xd && (0x19 < uVar13)) && (*(char *)(iVar8 + 0x18) == '\x04')) &&
           (iVar5 = FUN_00021d08(*param_1,iVar8 + 10), iVar5 - 1U < 0xfffffffd || iVar5 == -2))))))
      {
        FUN_0007e248(iVar5,iVar8,uVar13,sVar3,iVar15);
      }
    }
    else if ((short)*param_3 == 2) {
      FUN_0007e624(param_1,param_3[1],param_3[2],param_3[3],param_3[4]);
    }
    break;
  case 0x11:
    iVar5 = FUN_00021d08(*param_1,*param_3);
    if (iVar5 - 1U < 0xfffffffd || iVar5 == -2) {
      FUN_0007e7f8(iVar5,param_3[1],param_3[2]);
    }
    break;
  case 0x12:
    puVar14 = (ushort *)*param_3;
    if (puVar14 != (ushort *)0x0) {
      if ((int)((uint)*(byte *)(param_1 + 0x21a) << 0x1f) < 0) {
        iVar15 = param_3[1];
        __size = iVar15 * 2 + 1;
        __ptr = malloc(__size);
        if (__ptr != (void *)0x0) {
          FUN_00032dd8(__ptr,__size,puVar14,iVar15);
          FUN_000338a0(param_1[0x14a],3,"MGMT-RX %s",__ptr,iVar5);
          free(__ptr);
          return;
        }
      }
      else {
        iVar15 = *param_1;
        iVar5 = FUN_00034d60(puVar14,param_3[1]);
        if (iVar5 != 0) {
          iVar5 = FUN_00021d08(iVar15,iVar5);
          if (iVar5 == 0) {
            if ((*puVar14 & 0xc) != 0) {
              return;
            }
            if ((*puVar14 & 0xff) >> 4 != 8) {
              return;
            }
            iVar5 = **(int **)(iVar15 + 0x28);
          }
          local_a4[0] = param_3[4];
          uVar13 = 0;
          local_a4[1] = 0;
          local_a4[2] = param_3[2];
          local_98 = param_3[5];
          if (iVar5 == -1) {
            for (; uVar13 < *(uint *)(iVar15 + 0x24); uVar13 = uVar13 + 1) {
              iVar5 = *(int *)(*(int *)(iVar15 + 0x28) + uVar13 * 4);
              if ((param_3[3] == 0) || (param_3[3] == *(int *)(iVar5 + 0x520))) {
                FUN_0007da84(iVar5,*param_3,param_3[1],local_a4);
              }
            }
          }
          else {
            FUN_0007da84(iVar5,*param_3,param_3[1],local_a4);
          }
          FUN_00077ed8(local_a4,0x10);
        }
      }
    }
    break;
  case 0x15:
    if ((*param_3 != 0) && (param_3[3] != 0)) {
      FUN_0002283c(param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
    break;
  case 0x16:
    puVar12 = (undefined1 *)*param_3;
    iVar5 = FUN_00027d9a(param_1,puVar12);
    if (iVar5 == 0) {
      FUN_000337a0(2,"Data frame from unknown STA %02x:%02x:%02x:%02x:%02x:%02x - adding a new STA",
                   *puVar12,puVar12[1],puVar12[2],puVar12[3],puVar12[4],puVar12[5]);
      iVar5 = FUN_000288a4(param_1,puVar12);
      if (iVar5 == 0) {
        FUN_000337a0(2,"Failed to add STA entry for %02x:%02x:%02x:%02x:%02x:%02x",*puVar12,
                     puVar12[1],puVar12[2],puVar12[3],puVar12[4],puVar12[5]);
      }
      else {
        FUN_0001f284(param_1,iVar5,0);
      }
    }
    break;
  case 0x17:
    iVar5 = *param_1;
    iVar15 = *param_3;
    iVar8 = param_3[1];
    iVar9 = param_3[2];
    for (uVar13 = 0; uVar13 < *(uint *)(iVar5 + 0x24); uVar13 = uVar13 + 1) {
      iVar10 = FUN_00027d9a(*(undefined4 *)(*(int *)(iVar5 + 0x28) + uVar13 * 4),iVar15);
      if ((iVar10 != 0) && (*(int *)(iVar10 + 0x20) << 0x1e < 0)) {
        param_1 = *(int **)(*(int *)(iVar5 + 0x28) + uVar13 * 4);
        break;
      }
    }
    FUN_000256e2(param_1,iVar15,iVar8,iVar9);
    break;
  case 0x19:
    FUN_000338a0(param_1[0x14a],3,"INTERFACE-ENABLED ");
    bVar1 = *(byte *)(param_1 + 4);
    if ((bVar1 & 3) == 3) {
      *(byte *)(param_1 + 4) = bVar1 & 0xfd;
      if (param_1[0x153] == 0) {
        FUN_0001f3f6(param_1);
      }
      else {
        FUN_0002d344();
      }
      *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 4;
      FUN_00031010(param_1);
    }
    else if (((int)((uint)bVar1 << 0x1e) < 0) &&
            ((int)((uint)*(byte *)(*param_1 + 0x2c) << 0x1e) < 0)) {
      FUN_000337a0(2,"DFS: restarting pending CAC");
      FUN_000802f4(*param_1);
    }
    break;
  case 0x1a:
    FUN_0002905c(param_1);
    FUN_000338a0(param_1[0x14a],3,"INTERFACE-DISABLED ");
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
    break;
  case 0x1b:
    FUN_0001ff48(*param_1,*param_3);
    break;
  case 0x1c:
    FUN_000337a0(2,"Interface %s is unavailable -- stopped",param_1[2]);
    if (param_1[0x18d] != 0) {
      FUN_000337a0(3,"CSA failed (%s was stopped)",param_1[2]);
      FUN_00021080(*param_1,param_1 + 0x17d);
    }
    break;
  case 0x20:
    if (param_3 != (int *)0x0) {
      FUN_000223bc(param_1,param_3);
    }
    break;
  case 0x24:
    FUN_0007e764(param_1,param_3);
    break;
  case 0x25:
    FUN_0007e6dc(param_1,*param_3,param_3[1],param_3[2],param_3[3]);
    break;
  case 0x26:
  case 0x27:
    if (param_3 != (int *)0x0) {
      FUN_000224c8(param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],
                   param_2 == 0x26);
    }
    break;
  case 0x29:
    if (param_3 != (int *)0x0) {
      FUN_000227e8(param_1,param_3,param_3[2]);
    }
    break;
  case 0x2a:
    if (param_3 != (int *)0x0) {
      FUN_000337a0(2,"DFS radar detected on %d MHz",*param_3);
      FUN_00080650(*param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
    break;
  case 0x2b:
    if (param_3 == (int *)0x0) {
      return;
    }
    FUN_000337a0(2,"DFS CAC finished on %d MHz",*param_3);
    iVar8 = param_3[5];
    uVar4 = 1;
    iVar9 = param_3[4];
    iVar10 = param_3[3];
    iVar11 = param_3[2];
    iVar5 = *param_3;
    iVar15 = param_3[1];
    goto LAB_00022e78;
  case 0x2c:
    if (param_3 == (int *)0x0) {
      return;
    }
    FUN_000337a0(2,"DFS CAC aborted on %d MHz",*param_3);
    iVar8 = param_3[5];
    uVar4 = 0;
    iVar9 = param_3[4];
    iVar10 = param_3[3];
    iVar11 = param_3[2];
    iVar5 = *param_3;
    iVar15 = param_3[1];
LAB_00022e78:
    FUN_00080552(*param_1,uVar4,iVar5,iVar15,iVar11,iVar10,iVar9,iVar8);
    break;
  case 0x2d:
    if (param_3 != (int *)0x0) {
      FUN_000337a0(2,"DFS NOP finished on %d MHz",*param_3);
      FUN_00080a34(*param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
    break;
  case 0x2e:
    FUN_0002289e(*param_1,param_3);
    break;
  case 0x33:
    if (param_3 != (int *)0x0) {
      FUN_000337a0(2,"DFS offload CAC started on %d MHz",*param_3);
      FUN_00080b16(*param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
    break;
  case 0x36:
    if (param_3 != (int *)0x0) {
      FUN_000337a0(2,"DFS Pre-CAC expired on %d MHz",*param_3);
      FUN_000805f0(*param_1,*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5]);
    }
    break;
  case 0x39:
    FUN_0002240c(param_1,*param_3,param_3[1],param_3[2],(char)param_3[3]);
    break;
  case 0x3b:
    __s = (char *)param_3[1];
    iVar15 = param_3[2];
    puVar12 = (undefined1 *)*param_3;
    iVar5 = FUN_00027d9a(param_1,puVar12);
    if (iVar5 != 0) {
      free(*(void **)(iVar5 + 0x148));
      if (iVar15 == 0) {
        pcVar6 = strdup(__s);
        *(char **)(iVar5 + 0x148) = pcVar6;
      }
      else {
        *(undefined4 *)(iVar5 + 0x148) = 0;
      }
    }
    pcVar6 = "WDS-STA-INTERFACE-REMOVED ";
    if (iVar15 == 0) {
      pcVar6 = "WDS-STA-INTERFACE-ADDED ";
    }
    FUN_000338a0(param_1[0x14a],3,"%sifname=%s sta_addr=%02x:%02x:%02x:%02x:%02x:%02x",pcVar6,__s,
                 *puVar12,puVar12[1],puVar12[2],puVar12[3],puVar12[4],puVar12[5]);
  }
  return;
}
