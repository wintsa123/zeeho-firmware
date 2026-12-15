// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00158710、verbosedebugf_、LogMsgWithLevel、mDNS_busy、mDNS_reentrancy，使用字符串 "GetFreeCacheRR: Updating rrcache_tail[%lu] fr…"，并访问全局量 LAB_0015907e，根据条件分支处理。
// 名称：FUN_00158fa4
// 地址：0x158fa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00158fa4(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint local_30;

  if (*(char *)(param_1 + 0x34) == '\0') {
    puVar6 = *(undefined4 **)(param_1 + 0x158);
    *(undefined1 *)(param_1 + 0x34) = 1;
    if (puVar6 == (undefined4 *)0x0) {
      local_30 = *(uint *)(param_1 + 0x14c);
      if (*(int *)(param_1 + 0x24) == 0) {
LAB_0015907e:
        piVar10 = (int *)(param_1 + 0x15c);
        iVar4 = 0;
        do {
          piVar9 = piVar10;
LAB_00159090:
          iVar5 = *piVar9;
          if (iVar5 != 0) {
            do {
              piVar2 = *(int **)(iVar5 + 8);
              piVar8 = (int *)(iVar5 + 8);
              while (piVar7 = piVar8, piVar2 != (int *)0x0) {
                while ((piVar8 = piVar2, piVar2 = (int *)*piVar8, piVar8[0x10] != 0 ||
                       (piVar8[0x13] != 0))) {
                  piVar7 = piVar8;
                  if (piVar2 == (int *)0x0) goto LAB_001590ac;
                }
                *piVar7 = (int)piVar2;
                FUN_00158710(param_1);
                piVar8 = piVar7;
                piVar2 = (int *)*piVar7;
              }
LAB_001590ac:
              iVar5 = *piVar9;
              if (*(int **)(iVar5 + 0xc) != piVar8) {
                verbosedebugf_("GetFreeCacheRR: Updating rrcache_tail[%lu] from %p to %p",iVar4,
                               *(int **)(iVar5 + 0xc),piVar8);
                iVar5 = *piVar9;
              }
              *(int **)(iVar5 + 0xc) = piVar8;
              piVar2 = (int *)*piVar9;
              if (piVar2[2] == 0 && piVar2 != (int *)param_2) goto LAB_00159122;
              iVar5 = *piVar2;
              piVar9 = piVar2;
              if (iVar5 == 0) break;
            } while( true );
          }
          iVar4 = iVar4 + 1;
          piVar10 = piVar10 + 1;
          if (iVar4 == 499) {
            if (mDNS_LoggingEnabled != 0) {
              LogMsgWithLevel(3,"GetCacheEntity recycled %d records to reduce cache from %d to %d",
                              local_30 - *(int *)(param_1 + 0x14c),local_30,
                              *(int *)(param_1 + 0x14c));
            }
            puVar6 = *(undefined4 **)(param_1 + 0x158);
            if (puVar6 != (undefined4 *)0x0) goto LAB_00158fc8;
            goto LAB_00159020;
          }
        } while( true );
      }
      if (*(uint *)(param_1 + 0x148) != local_30) {
        LogMsgWithLevel(0,
                        "GetFreeCacheRR: count mismatch: m->rrcache_totalused %lu != m->rrcache_size %lu"
                       );
        local_30 = *(uint *)(param_1 + 0x148);
      }
      if ((local_30 < 0x1389) || (local_30 >> 5 <= *(uint *)(param_1 + 0x150))) {
        iVar4 = *(int *)(param_1 + 0x30) + 1;
        *(int *)(param_1 + 0x30) = iVar4;
        if (iVar4 != *(int *)(param_1 + 0x2c)) {
          LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "GetCacheEntity",*(int *)(param_1 + 0x2c),iVar4);
        }
        (**(code **)(param_1 + 0x24))(param_1,0xfffeff02);
        iVar4 = *(int *)(param_1 + 0x30);
        if (*(int *)(param_1 + 0x2c) != iVar4) {
          LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                          "GetCacheEntity",*(int *)(param_1 + 0x2c),iVar4);
          iVar4 = *(int *)(param_1 + 0x30);
        }
        puVar6 = *(undefined4 **)(param_1 + 0x158);
        local_30 = *(uint *)(param_1 + 0x14c);
        *(int *)(param_1 + 0x30) = iVar4 + -1;
      }
      else {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,
                          "Possible denial-of-service attack in progress: m->rrcache_size %lu; m->rrcache_active %lu"
                         );
        }
        puVar6 = *(undefined4 **)(param_1 + 0x158);
        local_30 = *(uint *)(param_1 + 0x14c);
      }
      if (puVar6 == (undefined4 *)0x0) goto LAB_0015907e;
    }
    else {
LAB_00158fc8:
      local_30 = *(uint *)(param_1 + 0x14c);
    }
    uVar3 = *(uint *)(param_1 + 0x154);
    uVar1 = *puVar6;
    *(uint *)(param_1 + 0x14c) = local_30 + 1;
    *(undefined4 *)(param_1 + 0x158) = uVar1;
    if (uVar3 <= local_30 + 1) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(3,"RR Cache now using %ld objects");
        uVar3 = *(uint *)(param_1 + 0x154);
      }
      if (uVar3 < 100) {
        *(uint *)(param_1 + 0x154) = uVar3 + 10;
      }
      else {
        if (uVar3 < 1000) {
          iVar4 = uVar3 + 100;
        }
        else {
          iVar4 = uVar3 + 1000;
        }
        *(int *)(param_1 + 0x154) = iVar4;
      }
    }
    mDNSPlatformMemZero(puVar6,0x98);
LAB_00159020:
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  else {
    puVar6 = (undefined4 *)0x0;
    LogMsgWithLevel(0,"GetFreeCacheRR ERROR! Cache already locked!");
  }
  return puVar6;
LAB_00159122:
  FUN_00158740(param_1,piVar9);
  goto LAB_00159090;
}
