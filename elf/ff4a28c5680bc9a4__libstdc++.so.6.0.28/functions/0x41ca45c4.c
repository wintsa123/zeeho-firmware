// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ca44bc、FUN_41ca4524，操作全局量 UNK_41d3ba04、UNK_41d3ba07，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ca45c4
// 地址：0x41ca45c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4 FUN_41ca45c4(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;

  pcVar3 = (char *)**(undefined4 **)(param_3 + 8);
  if (*pcVar3 != 'f') {
    return 0;
  }
  uVar8 = *(undefined4 *)(*param_4 + 8);
  piVar10 = *(int **)(*param_4 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x124);
  if (*piVar10 == 0x3c) {
    piVar9 = (int *)piVar10[3];
    piVar10 = (int *)piVar10[2];
  }
  else {
    piVar9 = (int *)0x0;
  }
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  bVar1 = pcVar3[1];
  if (bVar1 == 0x6c) {
    uVar7 = 0x28;
    puVar6 = &UNK_41d3ba04;
    iVar5 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 0;
        iVar2 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar5 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      *(undefined1 *)(param_1 + iVar5) = uVar7;
      *(undefined1 *)(param_1 + 0x104) = uVar7;
      if (puVar6 == &UNK_41d3ba07) break;
      puVar6 = puVar6 + 1;
      uVar7 = *puVar6;
      iVar5 = iVar2;
    }
    FUN_41ca44bc(param_1,param_2,uVar8);
  }
  else {
    if (0x6c < bVar1) {
      if (bVar1 == 0x72) {
        iVar5 = *(int *)(param_1 + 0x100);
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar2 = 1;
          iVar5 = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar2 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar2;
        *(undefined1 *)(param_1 + iVar5) = 0x28;
        *(undefined1 *)(param_1 + 0x104) = 0x28;
        FUN_41ca4524(param_1,param_2,piVar10);
        puVar6 = &UNK_41d3ba0c;
        FUN_41ca44bc(param_1,param_2,uVar8);
        uVar7 = 0x2e;
        iVar5 = *(int *)(param_1 + 0x100);
        while( true ) {
          if (iVar5 == 0xff) {
            *(undefined1 *)(param_1 + 0xff) = 0;
            (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
            iVar5 = 0;
            iVar2 = 1;
            *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
          }
          else {
            iVar2 = iVar5 + 1;
          }
          *(int *)(param_1 + 0x100) = iVar2;
          *(undefined1 *)(param_1 + iVar5) = uVar7;
          *(undefined1 *)(param_1 + 0x104) = uVar7;
          if (puVar6 == &UNK_41d3ba0f) break;
          puVar6 = puVar6 + 1;
          uVar7 = *puVar6;
          iVar5 = iVar2;
        }
        *(undefined4 *)(param_1 + 0x124) = uVar4;
        return 1;
      }
      goto LAB_41ca473a;
    }
    if ((bVar1 != 0x4c) && (bVar1 != 0x52)) goto LAB_41ca473a;
    iVar5 = *(int *)(param_1 + 0x100);
    if (iVar5 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar2 = 1;
      iVar5 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar2 = iVar5 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar2;
    *(undefined1 *)(param_1 + iVar5) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_41ca4524(param_1,param_2,piVar10);
    puVar6 = &DAT_41d3b910;
    FUN_41ca44bc(param_1,param_2,uVar8);
    uVar7 = 0x2e;
    iVar5 = *(int *)(param_1 + 0x100);
    while( true ) {
      if (iVar5 == 0xff) {
        *(undefined1 *)(param_1 + 0xff) = 0;
        (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
        iVar5 = 0;
        iVar2 = 1;
        *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
      }
      else {
        iVar2 = iVar5 + 1;
      }
      *(int *)(param_1 + 0x100) = iVar2;
      *(undefined1 *)(param_1 + iVar5) = uVar7;
      *(undefined1 *)(param_1 + 0x104) = uVar7;
      if (puVar6 == &UNK_41d3b912) break;
      puVar6 = puVar6 + 1;
      uVar7 = *puVar6;
      iVar5 = iVar2;
    }
    FUN_41ca44bc(param_1,param_2,uVar8);
    piVar10 = piVar9;
  }
  FUN_41ca4524(param_1,param_2,piVar10);
  iVar5 = *(int *)(param_1 + 0x100);
  if (iVar5 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar5 = 0;
    iVar2 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  }
  else {
    iVar2 = iVar5 + 1;
  }
  *(int *)(param_1 + 0x100) = iVar2;
  *(undefined1 *)(param_1 + iVar5) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
LAB_41ca473a:
  *(undefined4 *)(param_1 + 0x124) = uVar4;
  return 1;
}
