// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000d58ac、FUN_000d58fc、memset、FUN_000cbd4c，使用字符串 "PNO: In assoc process"，并访问全局量 LAB_000d78de，根据条件分支处理。
// 名称：FUN_000d78d0
// 地址：0xd78d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d78d0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__src;
  size_t __n;
  uint uVar4;
  uint __c;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int local_100;
  undefined4 uStack_fc;
  size_t asStack_f8 [32];
  uint local_78;
  int local_6c;
  void *local_68;
  int local_64;
  int local_60;
  void *local_58;
  undefined1 *local_50;
  int local_4c;
  undefined4 local_48;

  if (*(int *)(param_1 + 0x31c) == 0) {
LAB_000d78de:
    iVar5 = -1;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x30c);
    if ((int)uVar4 < 0x11) {
      if (uVar4 == 0) goto LAB_000d78de;
    }
    else {
      uVar4 = 0x10;
    }
    if (*(int *)(param_1 + 0xd58) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xd5c) != 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x1c0) - 4U < 5) {
      FUN_000204c8(5,"PNO: In assoc process");
      return -0xb;
    }
    if ((*(int *)(param_1 + 0x1c0) == 3) && (FUN_000d58ac(param_1), *(int *)(param_1 + 0x1cc) != 0))
    {
      FUN_000204c8(2,"Schedule PNO on completion of ongoing sched scan");
      FUN_000d58fc(param_1);
    }
    else {
      __c = *(byte *)(param_1 + 0x1d0) & 1;
      if ((*(byte *)(param_1 + 0x1d0) & 1) == 0) {
        memset(asStack_f8,__c,0xd0);
        uVar8 = __c;
        for (piVar6 = (int *)**(int **)(param_1 + 0xcc); piVar6 != (int *)0x0;
            piVar6 = (int *)*piVar6) {
          iVar5 = FUN_000cbd4c(param_1,piVar6);
          if ((iVar5 == 0) && (__c = __c + 1, piVar6[0x28] != 0)) {
            uVar8 = uVar8 + 1;
          }
        }
        if (__c == 0) {
          FUN_000204c8(2,"PNO: No configured SSIDs");
        }
        else {
          if (uVar8 < __c) {
            uVar8 = uVar8 + 1;
            local_78 = local_78 + 1;
          }
          if (uVar4 < uVar8) {
            FUN_000204c8(2,"PNO: Use only the first %u SSIDs from %u",uVar4,uVar8);
            uVar8 = uVar4;
          }
          uVar4 = *(uint *)(param_1 + 800);
          if (uVar4 < __c) {
            FUN_00020a34(param_1,2,"PNO: Too many SSIDs to match");
            __c = uVar4;
          }
          if (((int)((ulonglong)__c * 0x24 >> 0x20) == 0) &&
             (local_68 = (void *)FUN_000252ba(__c * 0x24), local_68 != (void *)0x0)) {
            uVar4 = 0;
            iVar5 = 0;
            iVar7 = **(int **)(*(int *)(param_1 + 0xcc) + 4);
            while (iVar7 != 0) {
              do {
                iVar2 = FUN_000cbd4c(param_1,iVar7);
                uVar1 = local_78;
                if (iVar2 == 0) {
                  __src = *(void **)(iVar7 + 0x10);
                  __n = *(size_t *)(iVar7 + 0x14);
                  if ((*(int *)(iVar7 + 0xa0) != 0) && (local_78 < uVar8)) {
                    iVar2 = local_78 * 2;
                    local_78 = local_78 + 1;
                    asStack_f8[iVar2] = (size_t)__src;
                    asStack_f8[uVar1 * 2 + 1] = __n;
                  }
                  iVar2 = uVar4 * 0x24;
                  uVar4 = uVar4 + 1;
                  memcpy((void *)((int)local_68 + iVar2),__src,__n);
                  *(undefined4 *)((int)local_68 + iVar2 + 0x20) = *(undefined4 *)(iVar7 + 0x14);
                  local_64 = local_64 + 1;
                  if (__c == uVar4) goto LAB_000d7a50;
                }
                iVar7 = *(int *)(iVar7 + 4);
              } while (iVar7 != 0);
              iVar5 = iVar5 + 1;
              if (iVar5 == *(int *)(*(int *)(param_1 + 0xcc) + 8)) break;
              iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xcc) + 4) + iVar5 * 4);
            }
LAB_000d7a50:
            iVar5 = *(int *)(param_1 + 0xcc);
            if (*(int *)(iVar5 + 0x158) != 0) {
              local_60 = *(int *)(iVar5 + 0x158);
            }
            local_4c = *(int *)(param_1 + 0x16c);
            if (local_4c == 0) {
              local_100 = *(int *)(iVar5 + 0x2a4);
              if (local_100 == 0) {
                local_100 = 10;
              }
              local_4c = 1;
              uStack_fc = 0;
              local_50 = (undefined1 *)&local_100;
            }
            else {
              local_50 = *(undefined1 **)(param_1 + 0x168);
            }
            local_48 = *(undefined4 *)(iVar5 + 0x2a8);
            if ((local_6c == 0) && (*(int *)(param_1 + 600) != 0)) {
              FUN_00020a34(param_1,2,"Limit sched scan to specified channels");
              local_6c = *(int *)(param_1 + 600);
            }
            if ((*(int *)(param_1 + 0xd88) << 0x1d < 0) && (*(uint *)(param_1 + 0x1c0) < 4)) {
              FUN_000d540c(asStack_f8,*(undefined4 *)(param_1 + 0xd94));
            }
            uVar3 = FUN_000d5398(param_1,asStack_f8);
            iVar5 = FUN_000d596a(uVar3,asStack_f8);
            free(local_68);
            free(local_58);
            if (iVar5 == 0) {
              *(undefined4 *)(param_1 + 0xd58) = 1;
              return 0;
            }
            FUN_00020a34(param_1,5,"Failed to schedule PNO");
            return iVar5;
          }
        }
        goto LAB_000d78de;
      }
      FUN_000204c8(2,"Schedule PNO after previous sched scan has stopped");
    }
    *(undefined4 *)(param_1 + 0xd5c) = 1;
    iVar5 = 0;
  }
  return iVar5;
}
