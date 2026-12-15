// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 memset、FUN_0005a098、FUN_00053b46、memcmp、FUN_00054846，使用字符串 "Do not add peer filter for %02x:%02x:%02x:%02…"，并访问全局量 LAB_00054ef2，根据条件分支处理。
// 名称：FUN_00054ebc
// 地址：0x54ebc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00054ebc(int *param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 param_5,
            char *param_6,int param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *__s1;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  int *piVar14;
  void *__s1_00;
  int iVar15;
  undefined8 uVar16;
  int *local_808;
  uint local_800;
  uint local_7fc;
  int local_7f0 [2];
  undefined1 auStack_7e8 [8];
  uint local_7e0;
  int local_7ac;
  undefined4 local_7a8;
  undefined4 *local_79c;
  undefined4 *local_778;
  char acStack_76f [59];
  int aiStack_734 [10];
  int local_70c [20];
  byte *local_6bc;
  int local_6b8;
  int local_698;
  int local_694;
  uint local_66c;
  uint local_668 [2];
  undefined1 local_660 [1596];

  pcVar5 = param_6;
  memset(auStack_7e8,0,0x17c);
  iVar2 = FUN_0005a098(param_6,param_7,auStack_7e8);
  if (iVar2 == 0) {
    __s1 = local_778;
    if ((local_778 != (undefined4 *)0x0) || (__s1 = local_79c, local_79c != (undefined4 *)0x0)) {
      uVar16 = FUN_00053b46(param_1 + 0x165);
      if (((int)uVar16 == 0) &&
         (iVar2 = memcmp(__s1,(void *)((ulonglong)uVar16 >> 0x20),6), iVar2 != 0)) {
        FUN_00054846(param_1,
                     "Do not add peer filter for %02x:%02x:%02x:%02x:%02x:%02x due to peer filter",
                     *(undefined1 *)__s1,*(undefined1 *)((int)__s1 + 1),
                     *(undefined1 *)((int)__s1 + 2),*(undefined1 *)((int)__s1 + 3),
                     *(undefined1 *)(__s1 + 1),*(undefined1 *)((int)__s1 + 5));
        FUN_0005a078(auStack_7e8);
        return 0;
      }
      iVar2 = FUN_00054c68(param_1,__s1);
      if (iVar2 == 0) goto LAB_00054ef2;
      local_808 = param_4;
      if (param_4 == (int *)0x0) {
        FUN_00024f92(local_7f0);
        local_808 = local_7f0;
      }
      iVar3 = *(int *)(iVar2 + 8);
      if (0 < iVar3) {
        iVar7 = *local_808;
        if ((iVar7 < iVar3) || ((iVar3 == iVar7 && (local_808[1] < *(int *)(iVar2 + 0xc))))) {
          if ((*(uint *)(iVar2 + 0x608) & 0x400000) != 0) {
            pcVar6 = (char *)(*(int *)(iVar2 + 0xc) - local_808[1]);
            iVar15 = iVar3 - iVar7;
            if ((int)pcVar6 < 0) {
              iVar15 = iVar15 + -1;
              pcVar6 = "s.tmp" + (int)(pcVar6 + 1);
            }
            if ((iVar15 < 2) && ((iVar15 != 1 || ((int)pcVar6 < 1)))) goto LAB_00054fde;
          }
          FUN_00054846(param_1,
                       "Do not update peer entry based on old frame (rx_time=%u.%06u last_seen=%u.%06u flags=0x%x)"
                       ,iVar7,local_808[1],iVar3,*(int *)(iVar2 + 0xc),*(uint *)(iVar2 + 0x608));
          goto LAB_00054ef2;
        }
      }
LAB_00054fde:
      *(int *)(iVar2 + 8) = *local_808;
      *(int *)(iVar2 + 0xc) = local_808[1];
      *(uint *)(iVar2 + 0x608) = *(uint *)(iVar2 + 0x608) & 0xffbfeffe;
      iVar3 = memcmp(param_2,__s1,6);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x1b4) = *param_2;
        *(undefined2 *)(iVar2 + 0x1b8) = *(undefined2 *)(param_2 + 1);
      }
      if (((local_6b8 != 0) && (uVar13 = (uint)*(byte *)(local_6b8 + 1), uVar13 < 0x21)) &&
         ((uVar13 != 7 || (iVar3 = memcmp((void *)(local_6b8 + 2),"DIRECT-",7), iVar3 != 0)))) {
        memcpy((void *)(iVar2 + 0x5e0),(void *)(local_6b8 + 2),uVar13);
        *(uint *)(iVar2 + 0x600) = (uint)*(byte *)(local_6b8 + 1);
      }
      FUN_00020f40(*(undefined4 *)(iVar2 + 0x1b0));
      *(undefined4 *)(iVar2 + 0x1b0) = 0;
      if ((local_698 != 0) && (local_694 != 0)) {
        uVar4 = FUN_00020fe8();
        *(undefined4 *)(iVar2 + 0x1b0) = uVar4;
      }
      if ((param_3 - 0x96cU < 0x49) && (local_6bc != (byte *)0x0)) {
        bVar1 = *local_6bc;
        uVar8 = (uint)bVar1;
        uVar13 = uVar8 - 1;
        if (uVar13 < 0xe) {
          if (uVar8 != 0xe) {
            local_6b8 = 5;
            uVar13 = 0x967;
          }
          if (uVar8 != 0xe) {
            iVar3 = (int)(short)local_6b8 * (int)(short)(ushort)bVar1 + uVar13;
          }
          else {
            iVar3 = 0x9b4;
          }
          if (iVar3 != param_3) {
            FUN_00054846(param_1,
                         "Update Listen frequency based on DS Parameter Set IE: %d -> %d MHz",
                         param_3,iVar3);
            param_3 = iVar3;
          }
        }
      }
      iVar3 = *(int *)(iVar2 + 0x10);
      if ((iVar3 == 0) || (iVar3 == param_3)) {
        if (param_8 != 0) goto LAB_000550dc;
      }
      else if (param_8 != 0) {
        if (local_6bc == (byte *)0x0) {
          uVar13 = 0xffffffff;
        }
        else {
          uVar13 = (uint)*local_6bc;
        }
        FUN_00054846(param_1,
                     "Update Listen frequency based on scan results (%02x:%02x:%02x:%02x:%02x:%02x %d -> %d MHz (DS param %d)"
                     ,*(undefined1 *)(iVar2 + 0x20),*(undefined1 *)(iVar2 + 0x21),
                     *(undefined1 *)(iVar2 + 0x22),*(undefined1 *)(iVar2 + 0x23),
                     *(undefined1 *)(iVar2 + 0x24),*(undefined1 *)(iVar2 + 0x25),iVar3,param_3,
                     uVar13);
LAB_000550dc:
        *(int *)(iVar2 + 0x10) = param_3;
        if (local_7ac != 0) {
          *(int *)(iVar2 + 0x5dc) = param_3;
        }
      }
      *(undefined4 *)(iVar2 + 0xf4) = param_5;
      iVar3 = strncmp((char *)(iVar2 + 0x2e),acStack_76f,0x20);
      FUN_00054d1c(param_1,iVar2,0,auStack_7e8);
      piVar10 = (int *)(iVar2 + 0x180);
      do {
        FUN_00020f40(*piVar10);
        piVar14 = piVar10 + 1;
        *piVar10 = 0;
        piVar10 = piVar14;
      } while ((int *)(iVar2 + 0x1a8) != piVar14);
      piVar10 = (int *)(iVar2 + 0x180);
      piVar14 = aiStack_734;
      while( true ) {
        if (*piVar14 == 0) break;
        iVar7 = FUN_00020fe8(*piVar14,piVar14[10]);
        piVar11 = piVar10 + 1;
        *piVar10 = iVar7;
        if ((iVar7 == 0) ||
           (piVar10 = piVar11, piVar14 = piVar14 + 1, piVar11 == (int *)(iVar2 + 0x1a8))) break;
      }
      iVar7 = *(int *)(iVar2 + 0x1a8);
      if (iVar7 == 0) {
        if (local_7e0 == 0) {
          local_800 = local_7e0;
          goto LAB_000551b2;
        }
LAB_0005514c:
        local_800 = 1;
      }
      else {
        if ((local_7e0 == 0) || (*(size_t *)(iVar7 + 4) != *(size_t *)(local_7e0 + 4)))
        goto LAB_0005514c;
        local_800 = memcmp(*(void **)(iVar7 + 8),*(void **)(local_7e0 + 8),*(size_t *)(iVar7 + 4));
        if (local_800 == 0) goto LAB_000551b2;
      }
      FUN_00020f40(iVar7);
      uVar4 = 0;
      if (local_7e0 != 0) {
        uVar4 = FUN_00020fc0();
      }
      *(undefined4 *)(iVar2 + 0x1a8) = uVar4;
LAB_000551b2:
      if (((param_8 != 0) && (local_7ac != 0)) &&
         (iVar7 = FUN_0005a218(local_7ac,local_7a8,&local_66c), -1 < iVar7)) {
        for (piVar10 = (int *)param_1[5]; piVar10 != param_1 + 5; piVar10 = (int *)*piVar10) {
          iVar7 = memcmp(piVar10 + 0x70,param_2,6);
          if (iVar7 == 0) {
            piVar10[0x70] = 0;
            *(undefined2 *)(piVar10 + 0x71) = 0;
            *(undefined4 *)((int)piVar10 + 0x1ba) = 0;
            *(undefined2 *)((int)piVar10 + 0x1be) = 0;
          }
        }
        puVar12 = &local_66c;
        for (local_7fc = 0; local_7fc < local_66c; local_7fc = local_7fc + 1) {
          __s1_00 = (void *)puVar12[1];
          iVar7 = memcmp(__s1_00,(void *)(*param_1 + 0x84c),6);
          if (iVar7 != 0) {
            iVar7 = FUN_00053cd6(param_1,__s1_00);
            if (iVar7 == 0) {
              iVar7 = FUN_00054c68(param_1,__s1_00);
              if (iVar7 != 0) {
                *(uint *)(iVar7 + 0x608) = *(uint *)(iVar7 + 0x608) | 0x1000;
                FUN_00053b64(iVar7,puVar12 + 1);
                iVar15 = *param_1;
                *(int *)(iVar7 + 0x5dc) = param_3;
                (**(code **)(iVar15 + 0x8d0))
                          (*(undefined4 *)(iVar15 + 0x8ac),iVar7 + 0x20,iVar7 + 0x20,1);
                uVar13 = *(uint *)(iVar7 + 0x608) | 0x8002;
                goto LAB_000552d0;
              }
            }
            else {
              if ((*(uint *)(iVar7 + 0x608) & 0x1001) == 0) {
                *(byte *)(iVar7 + 0xfa) = *(byte *)(iVar7 + 0xfa) & 0xfd | (byte)puVar12[3] & 2;
              }
              else {
                FUN_00053b64(iVar7,puVar12 + 1);
              }
              if ((int)(*(uint *)(iVar7 + 0x608) << 0x1f) < 0) {
                uVar13 = *(uint *)(iVar7 + 0x608) & 0xfffffffe;
LAB_000552d0:
                *(uint *)(iVar7 + 0x608) = uVar13;
              }
              puVar9 = (undefined4 *)puVar12[2];
              *(undefined4 *)(iVar7 + 0x1b4) = *puVar9;
              *(undefined2 *)(iVar7 + 0x1b8) = *(undefined2 *)(puVar9 + 1);
              *(int *)(iVar7 + 8) = *local_808;
              *(int *)(iVar7 + 0xc) = local_808[1];
              *(undefined4 *)(iVar7 + 0x1ba) = *__s1;
              *(undefined2 *)(iVar7 + 0x1be) = *(undefined2 *)(__s1 + 1);
              *(undefined4 *)(iVar7 + 0x1c0) = *param_2;
              *(undefined2 *)(iVar7 + 0x1c4) = *(undefined2 *)(param_2 + 1);
              *(uint *)(iVar7 + 0x608) = *(uint *)(iVar7 + 0x608) | 0x400000;
            }
          }
          puVar12 = puVar12 + 8;
        }
      }
      FUN_0005a078(auStack_7e8);
      FUN_00020f40(*(undefined4 *)(iVar2 + 0x1ac));
      *(undefined4 *)(iVar2 + 0x1ac) = 0;
      while (1 < (int)(pcVar5 + (param_7 - (int)param_6))) {
        pcVar6 = param_6 + 2;
        uVar13 = (uint)(byte)param_6[1];
        if ((int)(pcVar5 + (param_7 - (int)pcVar6)) < (int)uVar13) break;
        if (((*param_6 == -0x23) && (2 < uVar13)) &&
           ((uVar13 == 3 ||
            (((iVar7 = FUN_00053b40(pcVar6), 1 < iVar7 - 0x50f201U && (iVar7 != 0x50f204)) &&
             (1 < iVar7 + 0xaf9065f7U)))))) {
          iVar7 = FUN_00020ea6(iVar2 + 0x1ac,uVar13 + 2);
          if ((iVar7 < 0) ||
             (FUN_00053c0c(*(undefined4 *)(iVar2 + 0x1ac),param_6,uVar13 + 2),
             2000 < **(uint **)(iVar2 + 0x1ac))) break;
        }
        param_6 = pcVar6 + uVar13;
      }
      if (*(int *)(iVar2 + 0x608) << 0x1e < 0) {
        if (iVar3 != 0) {
          local_800 = local_800 | 1;
        }
        if (local_800 == 0) {
          if (local_698 == 0) {
            return 0;
          }
          if (*(int *)(iVar2 + 0x608) << 0xb < 0) {
            return 0;
          }
        }
      }
      iVar3 = local_808[1];
      FUN_00054846(param_1,"Peer found with Listen frequency %d MHz (rx_time=%u.%06u)",param_3,
                   *local_808,iVar3);
      uVar13 = *(uint *)(iVar2 + 0x608);
      if ((int)(uVar13 << 0x18) < 0) {
        FUN_00054846(param_1,"Do not report rejected device",uVar13 << 0x18,uVar13,iVar3);
        return 0;
      }
      if ((*(short *)(iVar2 + 0xf8) == 0) &&
         (((param_3 == 0x96c || (param_3 == 0x985)) || (param_3 == 0x99e)))) {
        FUN_00054846(param_1,
                     "Do not report peer %02x:%02x:%02x:%02x:%02x:%02x with unknown config methods",
                     *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                     *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                     *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
        return 0;
      }
      (**(code **)(*param_1 + 0x8d0))
                (*(undefined4 *)(*param_1 + 0x8ac),param_2,iVar2 + 0x20,
                 ((uVar13 ^ 0x8000) & 0xffff) >> 0xf);
      uVar13 = *(uint *)(iVar2 + 0x608);
      *(uint *)(iVar2 + 0x608) = uVar13 | 0x8002;
      if (local_698 == 0) {
        return 0;
      }
      *(uint *)(iVar2 + 0x608) = uVar13 | 0x108002;
      return 0;
    }
    pcVar5 = "Ignore scan data without P2P Device Info or P2P Device Id";
  }
  else {
    pcVar5 = "Failed to parse P2P IE for a device entry";
  }
  FUN_00054846(param_1,pcVar5);
LAB_00054ef2:
  FUN_0005a078(auStack_7e8);
  return 0xffffffff;
}
