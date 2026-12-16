// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d5958、FUN_000d651e、FUN_00020a34、FUN_000cf4ec、FUN_000b3e40，使用字符串 "Failed to get scan results - try scanning aga…"，并访问全局量 UNK_000d673b，根据条件分支处理。
// 名称：FUN_000d1ea4
// 地址：0xd1ea4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d1ea4(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  void *__dest;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  void *__src;
  uint uVar6;
  int iVar7;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;

  iVar7 = *(int *)(param_1 + 0xa74);
  FUN_000d5958(param_1,0);
  piVar1 = (int *)FUN_000d651e(param_1,param_2,1);
  if (piVar1 == (int *)0x0) {
    if (((*(int *)(*(int *)(param_1 + 0xcc) + 0x14) == 2) || (iVar7 != 0)) ||
       (((*(undefined **)(param_1 + 0x170) == &UNK_000d673b || (param_3 == 0)) ||
        ((param_2 != 0 && (*(int *)(param_2 + 0x90) != 0)))))) {
      return -1;
    }
    pcVar5 = *(code **)(param_1 + 0x174);
    if (pcVar5 == (code *)0x0) {
      FUN_00020a34(param_1,2,"Failed to get scan results - try scanning again");
      FUN_000cf4ec(param_1,1,0);
    }
    else {
      *(undefined4 *)(param_1 + 0x174) = 0;
      (*pcVar5)(param_1);
    }
    param_4 = -1;
  }
  else {
    uVar3 = piVar1[1];
    uVar6 = 0;
    if (9 < uVar3) {
      uVar3 = 10;
    }
    for (; uVar6 != uVar3; uVar6 = uVar6 + 1) {
      iVar4 = *(int *)(*piVar1 + uVar6 * 4);
      local_30 = *(undefined1 *)(iVar4 + 9);
      local_2f = (undefined1)*(undefined4 *)(iVar4 + 0x14);
      local_2e = (undefined1)*(undefined4 *)(iVar4 + 0x18);
      local_2d = (undefined1)*(undefined4 *)(iVar4 + 0x1c);
      local_2c = (undefined1)*(undefined4 *)(iVar4 + 0x20);
      FUN_000b3e40(&local_30,5);
    }
    if (param_4 == 0) {
      if (((param_3 == 0) || (pcVar5 = *(code **)(param_1 + 0x170), pcVar5 == (code *)0x0)) ||
         ((param_2 != 0 && (*(int *)(param_2 + 0x90) != 0)))) {
        if (param_2 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(param_2 + 0x90);
        }
        FUN_00020a34(param_1,2,"New scan results available (own=%u ext=%u)",
                     (*(byte *)(param_1 + 0x25c) & 0x1f) >> 4,uVar2);
        if ((((*(int *)(param_1 + 0x228) == 2) && ((*(byte *)(param_1 + 0x25c) & 0x12) == 0x12)) &&
            (param_3 != 0)) && ((param_2 == 0 || (*(int *)(param_2 + 0x90) == 0)))) {
          FUN_00020ae4(param_1,3,"CTRL-EVENT-SCAN-RESULTS id=%u",*(undefined4 *)(param_1 + 0x260));
          *(byte *)(param_1 + 0x25c) = *(byte *)(param_1 + 0x25c) & 0xfd;
        }
        else {
          FUN_00020ae4(param_1,3,"CTRL-EVENT-SCAN-RESULTS ");
        }
        FUN_0001e01c(param_1);
        FUN_0001e01a(param_1,1);
        if (iVar7 == 0) {
          if ((param_2 != 0) && (*(int *)(param_2 + 0x90) != 0)) {
            FUN_00020a34(param_1,2,
                         "Do not use results from externally requested scan operation for network selection"
                        );
            FUN_000c863e(piVar1);
            return 0;
          }
          iVar7 = FUN_000c2b0c(param_1);
          if (((iVar7 < 1) &&
              (((param_3 == 0 || (param_2 == 0)) ||
               (iVar7 = FUN_00022b8c(param_1,piVar1,param_2), iVar7 < 1)))) &&
             ((*(int *)(*(int *)(param_1 + 0xcc) + 0x14) != 2 ||
              (iVar7 = FUN_00072e00(param_1), iVar7 != 0)))) {
            if (*(int *)(param_1 + 0xf0) == 0) {
              iVar7 = FUN_000cb9be(param_1);
              if (((iVar7 != 0) || (iVar7 = FUN_000c5df8(param_1,piVar1), iVar7 != 1)) &&
                 (FUN_00072f5c(param_1,piVar1), 4 < *(int *)(param_1 + 0x1c0) - 4U)) {
                FUN_000c863e(piVar1);
                if ((param_3 != 0) && (*(int *)(param_1 + 0x1c4) != 0)) {
                  *(undefined4 *)(param_1 + 0x1c4) = 0;
                  FUN_000cac20();
                }
                free(*(void **)(param_1 + 0x2cc));
                *(undefined4 *)(param_1 + 0x2cc) = 0;
                *(undefined4 *)(param_1 + 0x2d0) = 0;
                if ((((param_3 != 0) && (param_2 != 0)) &&
                    (__src = *(void **)(param_2 + 4), __src != (void *)0x0)) &&
                   (iVar7 = *(int *)(param_2 + 8), iVar7 != 0)) {
                  __dest = malloc(iVar7 << 2);
                  *(void **)(param_1 + 0x2cc) = __dest;
                  if (__dest != (void *)0x0) {
                    memcpy(__dest,__src,iVar7 << 2);
                    *(int *)(param_1 + 0x2d0) = iVar7;
                  }
                }
                iVar7 = FUN_000d1bfc(param_1,1,param_3);
                return iVar7;
              }
            }
            else {
              FUN_000ccbc0(param_1,0);
            }
          }
        }
        else {
          FUN_00020a34(param_1,2,"Ignore scan results in AP mode");
          pcVar5 = *(code **)(*(int *)(param_1 + 0xa74) + 0x4e4);
          if (pcVar5 != (code *)0x0) {
            (*pcVar5)();
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x170) = 0;
        (*pcVar5)(param_1,piVar1);
        param_4 = param_3;
      }
    }
  }
  FUN_000c863e(piVar1);
  if ((param_3 != 0) && (*(int *)(param_1 + 0x1c4) != 0)) {
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    FUN_000cac20();
  }
  return param_4;
}
