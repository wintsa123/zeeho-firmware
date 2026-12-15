// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fb48、strcmp、inotify_rm_watch、FUN_000305a8、inotify_add_watch，使用字符串 "Cannot setup inotify for \'%s\'; error \'%s\'…"，并访问全局量 DAT_000593a8，根据条件分支处理。
// 名称：FUN_0001a380
// 地址：0x1a380
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001a380(int *param_1)

{
  undefined4 *****pppppuVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 ***pppuVar6;
  undefined4 *****pppppuVar7;
  undefined4 *****pppppuVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 ***pppuVar12;
  undefined4 ****__name;
  undefined4 ****ppppuVar13;
  undefined4 ****ppppuVar14;
  undefined4 *****local_42c;
  undefined4 ****local_428 [128];
  undefined4 ****local_228 [129];

  local_42c = &local_42c;
  pppppuVar1 = local_428 + 0x7f;
  pppppuVar7 = pppppuVar1;
  pppppuVar8 = local_42c;
  do {
    pppppuVar8 = pppppuVar8 + 1;
    *pppppuVar8 = (undefined4 ****)0xffffffff;
    pppppuVar7 = pppppuVar7 + 1;
    *pppppuVar7 = (undefined4 ****)0x0;
  } while (pppppuVar8 != pppppuVar1);
  ppppuVar14 = local_228;
  iVar2 = FUN_0002fb48(param_1);
  iVar11 = (int)DAT_000593a8;
  ppppuVar13 = ppppuVar14;
  do {
    if (iVar2 == 0) break;
    piVar4 = (int *)(iVar2 + 8);
    iVar10 = *param_1;
    iVar2 = *(int *)(iVar2 + 4);
    *ppppuVar13 = (undefined4 ***)*piVar4;
    ppppuVar13 = ppppuVar13 + 1;
  } while (iVar2 != iVar10);
  if (local_228[0] == (undefined4 ****)0x0) {
    ppppuVar13 = local_228[0];
    if (0 < (int)DAT_000593a8) goto LAB_0001a424;
  }
  else {
    iVar2 = 0;
    ppppuVar13 = local_228[0];
LAB_0001a3e4:
    do {
      if (0 < iVar11) {
        iVar10 = 0;
        puVar9 = &DAT_000593ac;
        do {
          pppuVar12 = (undefined4 ***)*puVar9;
          if ((pppuVar12 != (undefined4 ***)0x0) &&
             (iVar3 = strcmp((char *)ppppuVar13,(char *)pppuVar12), iVar3 == 0)) {
            local_428[iVar2 + 0x80] = (undefined4 ****)pppuVar12;
            pppuVar12 = (undefined4 ***)(&DAT_000595ac)[iVar10];
            (&DAT_000595ac)[iVar10] = 0xffffffff;
            (&DAT_000593ac)[iVar10] = 0;
            local_428[iVar2] = (undefined4 ****)pppuVar12;
            ppppuVar13 = local_428[iVar2 + 0x81];
            iVar2 = iVar2 + 1;
            if (ppppuVar13 != (undefined4 ****)0x0) goto LAB_0001a3e4;
            goto LAB_0001a416;
          }
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar11 != iVar10);
      }
      ppppuVar13 = local_428[iVar2 + 0x81];
      iVar2 = iVar2 + 1;
    } while (ppppuVar13 != (undefined4 ****)0x0);
LAB_0001a416:
    __name = local_228[0];
    if (0 < iVar11) {
LAB_0001a424:
      __name = local_228[0];
      iVar11 = 0;
      piVar4 = &DAT_000595ac;
      do {
        if (*piVar4 != -1) {
          inotify_rm_watch(DAT_000592e8,*piVar4);
          FUN_000305a8((&DAT_000593ac)[iVar11]);
          *piVar4 = -1;
          (&DAT_000593ac)[iVar11] = 0;
        }
        iVar11 = iVar11 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar11 < (int)DAT_000593a8);
    }
    ppppuVar13 = (undefined4 ****)(undefined4 ***)0x0;
    if (__name != (undefined4 ****)0x0) {
      iVar11 = 0;
      ppppuVar13 = local_428;
      do {
        while( true ) {
          iVar2 = iVar11;
          if (*ppppuVar13 == (undefined4 ***)0xffffffff) break;
LAB_0001a484:
          __name = local_428[iVar2 + 0x81];
          iVar11 = iVar2 + 1;
          ppppuVar13 = ppppuVar13 + 1;
          if (__name == (undefined4 ****)0x0) goto LAB_0001a52e;
        }
        pppuVar12 = (undefined4 ***)inotify_add_watch(DAT_000592e8,(char *)__name,0x2c8);
        if ((int)pppuVar12 < 0) {
          piVar4 = __errno_location();
          if (*piVar4 != 2) {
            uVar5 = FUN_00031f58();
            FUN_0002f488("Cannot setup inotify for \'%s\'; error \'%s\'\n",__name,uVar5);
            return;
          }
          *ppppuVar13 = (undefined4 ***)0xffffffff;
          local_428[iVar2 + 0x80] = (undefined4 ****)0x0;
          goto LAB_0001a484;
        }
        *ppppuVar13 = pppuVar12;
        pppuVar6 = (undefined4 ***)FUN_0002f548(__name);
        local_428[iVar2 + 0x80] = (undefined4 ****)pppuVar6;
        if (pppuVar6 != (undefined4 ***)0x0) goto LAB_0001a484;
        inotify_rm_watch(DAT_000592e8,(int)pppuVar12);
        *ppppuVar13 = (undefined4 ***)0xffffffff;
        __name = local_428[iVar2 + 0x81];
        iVar11 = iVar2 + 1;
        ppppuVar13 = ppppuVar13 + 1;
      } while (__name != (undefined4 ****)0x0);
LAB_0001a52e:
      ppppuVar13 = (undefined4 ****)(iVar2 + 1);
      goto LAB_0001a532;
    }
  }
  local_228[0] = ppppuVar13;
LAB_0001a532:
  puVar9 = (undefined4 *)0x595a8;
  piVar4 = (int *)&DAT_000593a8;
  DAT_000593a8 = ppppuVar13;
  while( true ) {
    local_42c = local_42c + 1;
    ppppuVar13 = *local_42c;
    piVar4 = piVar4 + 1;
    *piVar4 = (int)local_228[0];
    puVar9 = puVar9 + 1;
    *puVar9 = ppppuVar13;
    if (local_42c == pppppuVar1) break;
    ppppuVar14 = ppppuVar14 + 1;
    local_228[0] = (undefined4 ****)*ppppuVar14;
  }
  return;
}
