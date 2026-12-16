// 功能：QDBusServiceWatcher：移除 WatchedService。
// 名称：removeWatchedService
// 地址：0x406f8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusServiceWatcher::removeWatchedService(QString const&) */

int QDBusServiceWatcher::removeWatchedService(QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QString *in_r1;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  QString *pQVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(param_1 + 4);
  FUN_00040640(iVar8);
  iVar4 = *(int *)(iVar8 + 0x40);
  iVar7 = *(int *)(iVar4 + 0xc);
  if (0 < iVar7 - *(int *)(iVar4 + 8)) {
    pQVar6 = (QString *)(iVar4 + 0x10 + (*(int *)(iVar4 + 8) + -1) * 4);
    do {
      pQVar6 = pQVar6 + 4;
      if ((QString *)(iVar4 + 0x10 + iVar7 * 4) == pQVar6) {
        return 0;
      }
      iVar1 = operator==(pQVar6,in_r1);
    } while (iVar1 == 0);
    puVar5 = *(uint **)(iVar8 + 0x40);
    uVar3 = puVar5[2];
    iVar4 = (int)pQVar6 - (int)(puVar5 + uVar3 + 4);
    if (iVar4 != -4) {
      if (iVar4 < 0) {
        return iVar1;
      }
      if ((int)(puVar5[3] - uVar3) <= iVar4 >> 2) {
        return iVar1;
      }
      if (1 < *puVar5) {
        uVar2 = QListData::detach(iVar8 + 0x40);
        iVar7 = *(int *)(iVar8 + 0x40);
        FUN_000402cc(iVar7 + 0x10 + *(int *)(iVar7 + 8) * 4,iVar7 + 0x10 + *(int *)(iVar7 + 0xc) * 4
                     ,puVar5 + uVar3 + 4);
        iVar7 = FUN_00022ef4(uVar2);
        if (iVar7 == 0) {
          FUN_00040348(uVar2);
        }
      }
      FUN_00022f08(*(int *)(iVar8 + 0x40) + 0x10 +
                   (*(int *)(*(int *)(iVar8 + 0x40) + 8) + (iVar4 >> 2)) * 4);
      QListData::remove(iVar8 + 0x40);
      return iVar1;
    }
  }
  return 0;
}
