// 功能：实现 nl80211_vendor_cmd：处理相关业务逻辑；调用 FUN_00024968，操作全局量 LAB_00025706、LAB_0002575a，根据条件分支处理，包含循环遍历。
// 名称：nl80211_vendor_cmd
// 地址：0x256a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * nl80211_vendor_cmd(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar7 = *(int *)(param_2 + 0x18);
  piVar1 = (int *)FUN_00024968(*(undefined4 *)(param_2 + 0x14));
  piVar6 = *(int **)(iVar7 + 0x370);
  if (piVar6 != (int *)0x0) {
    if (piVar1 < (int *)0xfffff001) {
      if (*piVar1 != iVar7 + 0x140) {
        return (int *)0xffffffea;
      }
    }
    else {
      if (piVar1 != (int *)0xffffffea) {
        return piVar1;
      }
      piVar1 = (int *)0x0;
    }
    iVar8 = *(int *)(param_2 + 0x14);
    if ((*(int *)(iVar8 + 0x30c) == 0) || (*(int *)(iVar8 + 0x310) == 0)) {
      return (int *)0xffffffea;
    }
    if (0 < *(int *)(iVar7 + 0x378)) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        if ((*piVar6 == *(int *)(*(int *)(iVar8 + 0x30c) + 4)) &&
           (piVar6[1] == *(int *)(*(int *)(iVar8 + 0x310) + 4))) {
          uVar5 = piVar6[2];
          if ((uVar5 & 3) == 0) {
            piVar1 = (int *)0x0;
            goto LAB_00025706;
          }
          if (piVar1 == (int *)0x0) {
            return (int *)0xffffffea;
          }
          if ((int)(uVar5 << 0x1e) < 0) {
            iVar4 = piVar1[4];
            if (iVar4 == 0) {
              return (int *)0xffffffea;
            }
            if ((int)(uVar5 << 0x1d) < 0) {
LAB_0002575a:
              if (-1 < *(int *)(iVar4 + 0x30) << 0x1f) {
                return (int *)0xffffff9c;
              }
            }
          }
          else if ((int)(uVar5 << 0x1d) < 0) {
            iVar4 = piVar1[4];
            if (iVar4 != 0) goto LAB_0002575a;
            if (*(char *)((int)piVar1 + 0x2d) == '\0') {
              return (int *)0xffffff9c;
            }
          }
          if (piVar6[3] == 0) {
            return (int *)0xffffffa1;
          }
LAB_00025706:
          puVar2 = *(ushort **)(iVar8 + 0x314);
          iVar8 = 0;
          puVar3 = puVar2;
          if (puVar2 != (ushort *)0x0) {
            puVar3 = puVar2 + 2;
            iVar8 = *puVar2 - 4;
          }
          *(int *)(iVar7 + 0xbc) = param_2;
          piVar1 = (int *)(*(code *)piVar6[3])(iVar7 + 0x140,piVar1,puVar3,iVar8,param_4);
          *(undefined4 *)(iVar7 + 0xbc) = 0;
          return piVar1;
        }
        piVar6 = piVar6 + 5;
      } while (*(int *)(iVar7 + 0x378) != iVar4);
    }
  }
  return (int *)0xffffffa1;
}
