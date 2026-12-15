// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00054846、FUN_0005918a、search、FUN_00056cf4，使用字符串 "Driver is still in Listen state - wait for it…"，并访问全局量 LAB_00056d9a，根据条件分支处理。
// 名称：FUN_00056d62
// 地址：0x56d62
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00056d62(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;

  if (param_1[0x129] != 0) {
    FUN_00054846(param_1,"Driver is still in Listen state - wait for it to end before continuing");
    return;
  }
  (**(code **)(*param_1 + 0x8c8))(*(undefined4 *)(*param_1 + 0x8ac));
  uVar8 = param_1[0x148];
  uVar7 = *(byte *)((int)param_1 + 0x52e) & 1;
  if ((*(byte *)((int)param_1 + 0x52e) & 1) == 0) {
    if (uVar8 != 2) goto LAB_00056d9a;
    iVar9 = *param_1;
    pcVar6 = (char *)(iVar9 + 0xd);
    for (; uVar7 != *(uint *)(iVar9 + 0x408); uVar7 = uVar7 + 1) {
      if (pcVar6[-1] == (char)param_1[0x14b]) {
        iVar5 = 0;
        pcVar10 = pcVar6;
        while (iVar5 != *(int *)(pcVar6 + 0x3f)) {
          cVar3 = *pcVar10;
          iVar5 = iVar5 + 1;
          pcVar10 = pcVar10 + 1;
          if (*(char *)((int)param_1 + 0x52d) == cVar3) {
            if (*(int *)(pcVar6 + 0x3f) == iVar5) {
              uVar7 = uVar7 + 1;
              iVar5 = 0;
              if (*(uint *)(iVar9 + 0x408) == uVar7) {
                uVar7 = 0;
              }
            }
            iVar9 = uVar7 * 0x44 + iVar9;
            uVar1 = *(undefined1 *)(iVar9 + 0xc);
            uVar2 = *(undefined1 *)(iVar9 + iVar5 + 0xd);
            goto LAB_00056e6c;
          }
        }
      }
      pcVar6 = pcVar6 + 0x44;
    }
    uVar1 = *(undefined1 *)(iVar9 + 0xc);
    uVar2 = *(undefined1 *)(iVar9 + 0xd);
LAB_00056e6c:
    iVar9 = FUN_0005918a(uVar1,uVar2);
    FUN_00054846(param_1,"Next progressive search channel: reg_class %u channel %u -> %d MHz",uVar1,
                 uVar2,iVar9);
    *(undefined1 *)(param_1 + 0x14b) = uVar1;
    *(undefined1 *)((int)param_1 + 0x52d) = uVar2;
    if (((iVar9 == 0x96c) || (iVar9 == 0x985)) || (iVar9 == 0x99e)) goto LAB_00056d9a;
    if (iVar9 < 1) goto LAB_00056d9c;
  }
  else {
    if ((uVar8 & 0xfffffffd) == 0) {
      FUN_00054846(param_1,"Starting search (pending full scan)");
      uVar4 = 1;
      *(byte *)((int)param_1 + 0x52e) = *(byte *)((int)param_1 + 0x52e) & 0xfe | (byte)uVar8 & 1;
      iVar9 = 0;
      goto LAB_00056dce;
    }
LAB_00056d9a:
    iVar9 = 0;
LAB_00056d9c:
    if ((param_1[0x148] != 0) || (iVar9 = param_1[0x149], iVar9 < 1)) {
      FUN_00054846(param_1,"Starting search");
      uVar4 = 0;
      goto LAB_00056dce;
    }
  }
  FUN_00054846(param_1,"Starting search (+ freq %u)",iVar9);
  uVar4 = 3;
LAB_00056dce:
  iVar9 = (**(code **)(*param_1 + 0x8b4))
                    (*(undefined4 *)(*param_1 + 0x8ac),uVar4,iVar9,param_1[0x150],param_1[0x151],
                     param_1[0x152],0,*(undefined1 *)((int)param_1 + 0x7fb));
  if (iVar9 < 0) {
    FUN_00054846(param_1,"Scan request schedule failed");
    FUN_00056cf4(param_1);
    return;
  }
  return;
}
