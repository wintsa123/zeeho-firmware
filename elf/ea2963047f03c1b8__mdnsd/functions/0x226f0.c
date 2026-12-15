// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_0001bca8、FUN_00014de0、FUN_000142b8、FUN_0003cd9c，使用字符串 "mDNS_DeregisterInterface"，并访问全局量 LAB_0002270e，根据条件分支处理。
// 名称：FUN_000226f0
// 地址：0x226f0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_000226f0(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *extraout_r1;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;

  puVar10 = (undefined4 *)(param_1 + 0x2178);
  FUN_00033258(param_1,"mDNS_DeregisterInterface");
  puVar2 = *(undefined4 **)(param_1 + 0x2178);
  puVar7 = puVar10;
LAB_0002270e:
  puVar5 = puVar2;
  if (puVar5 != (undefined4 *)0x0) {
    if (puVar5 != param_2) goto LAB_000227a6;
    FUN_0001bca8(param_1,param_2);
    *puVar7 = *(undefined4 *)*puVar7;
    *param_2 = 0;
    if (*(char *)(param_2 + 1) == '\0') {
      for (piVar9 = *(int **)(param_1 + 0x2178); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        if ((*(char *)(piVar9 + 1) != '\0') && (piVar9[0x560] == param_2[0x560])) {
          FUN_00014de0(puVar10);
          piVar9 = extraout_r1;
        }
      }
      goto LAB_000227b4;
    }
    piVar9 = param_2 + 0x560;
    iVar3 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178),*piVar9);
    if (iVar3 == 0) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,
                     "mDNS_DeregisterInterface: Last representative of InterfaceID %d %s (%#a) deregistered; marking questions etc. dormant"
                    );
      }
      *(int *)(param_1 + 0x39d8) = *(int *)(param_1 + 0x39d8) + 1;
      if ((*(char *)((int)param_2 + 0x15f3) != '\0') && (param_3 != 0)) {
        FUN_0003cd9c(0,"mDNS_DeregisterInterface: Frequent transitions for interface %s (%#a)",
                     (int)param_2 + 0x15b2,param_2 + 0x561);
        *(int *)(param_1 + 0x39dc) = *(int *)(param_1 + 0x39dc) + 1;
      }
      piVar6 = *(int **)(param_1 + 0x2b4);
      goto LAB_00022882;
    }
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,
                   "mDNS_DeregisterInterface: Another representative of InterfaceID %d %s (%#a) exists; making it active"
                  );
    }
    if (*(char *)(iVar3 + 4) != '\0') {
      FUN_0003cd9c(0,
                   "mDNS_DeregisterInterface: ERROR intf->InterfaceActive already set for %s (%#a)",
                   (int)param_2 + 0x15b2,param_2 + 0x561);
    }
    *(undefined1 *)(iVar3 + 4) = 1;
    FUN_00014de0(puVar10,iVar3);
    if (*(char *)(iVar3 + 0x15f4) != '\0') {
      FUN_00022238(param_1);
    }
    piVar6 = *(int **)(param_1 + 0x2178);
    goto LAB_0002279e;
  }
  goto LAB_000227ee;
LAB_000227a6:
  puVar2 = (undefined4 *)*puVar5;
  puVar7 = puVar5;
  goto LAB_0002270e;
LAB_00022882:
  if (piVar6 == (int *)0x0) goto code_r0x00022884;
  iVar3 = piVar6[0x54];
  if (iVar3 == *piVar9) {
    piVar6[4] = 0;
    if ((iVar3 == 0) || (iVar3 == *piVar9)) {
LAB_000228b2:
      piVar6[0xd] = piVar6[0xc];
      piVar6[0xc] = *piVar9;
    }
  }
  else if (iVar3 == 0) goto LAB_000228b2;
  piVar6 = (int *)*piVar6;
  goto LAB_00022882;
code_r0x00022884:
  piVar6 = (int *)(param_1 + 0x2e8);
  do {
    piVar8 = piVar6 + 1;
    for (piVar6 = (int *)*piVar6; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      for (piVar4 = (int *)piVar6[2]; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (piVar4[7] == *piVar9) {
          if ((*(char *)((int)param_2 + 0x15f3) == '\0') || (param_3 == 0)) {
            FUN_00017754(param_1);
          }
          else {
            FUN_00015fb8(param_1,piVar4,DAT_0006414c * 5);
            *(undefined1 *)(piVar4 + 0x13) = 4;
          }
        }
      }
    }
    piVar6 = piVar8;
  } while (piVar8 != (int *)(param_1 + 0xab4));
LAB_000227b4:
  bVar1 = false;
LAB_000227b6:
  piVar6 = *(int **)(param_1 + 0x2178);
  piVar9 = piVar6;
  do {
    if (piVar9 == (int *)0x0) {
LAB_000227c8:
      for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if ((undefined4 *)piVar6[0x2cc] == param_2 + 0x2bd) {
          piVar6[0x2cc] = (int)piVar9;
        }
      }
      if (*(char *)((int)param_2 + 0x15f2) != '\0') {
        FUN_00019f60(param_1,param_2);
      }
      if ((bVar1) && (*(int *)(param_1 + 0x240) == 0)) {
        piVar9 = (int *)(param_1 + 0x2e8);
        do {
          piVar6 = piVar9 + 1;
          for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
            for (piVar8 = (int *)piVar9[2]; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
              if (piVar8[7] == param_2[0x560]) {
                FUN_00015fb8(param_1,piVar8,DAT_0006414c * 5);
              }
            }
          }
          piVar9 = piVar6;
        } while ((int *)(param_1 + 0xab4) != piVar6);
      }
      FUN_00017e18(param_1);
LAB_000227ee:
      FUN_0003330c(param_1,"mDNS_DeregisterInterface");
      return;
    }
    if (*(char *)((int)piVar9 + 0x15f2) != '\0') {
      piVar9 = piVar9 + 0x2bd;
      goto LAB_000227c8;
    }
    piVar9 = (int *)*piVar9;
  } while( true );
LAB_0002279e:
  if (piVar6 == (int *)0x0) goto code_r0x000227a2;
  if ((piVar6[0x560] == *piVar9) && (piVar6[0x561] == param_2[0x561])) goto LAB_000227b4;
  piVar6 = (int *)*piVar6;
  goto LAB_0002279e;
code_r0x000227a2:
  bVar1 = true;
  goto LAB_000227b6;
}
