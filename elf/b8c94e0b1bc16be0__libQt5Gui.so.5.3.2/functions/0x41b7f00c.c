// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7ef8a，操作全局量 LAB_41b7f082，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b7f00c
// 地址：0x41b7f00c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7f00c(uint *param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  undefined4 local_828;
  undefined4 uStack_824;
  int local_820;
  int local_81c;

  iVar4 = param_2[0x10];
  uVar8 = *param_1;
  uVar7 = param_1[1];
  iVar2 = param_1[2] + 1;
  iVar6 = param_1[3] + 1;
  if (iVar4 == 0) {
    if (param_3 == 0) {
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      iVar4 = *(int *)(*param_2 + 0x18);
      iVar9 = *(int *)(*param_2 + 0x1c);
      if (iVar4 <= iVar2) {
        iVar2 = iVar4;
      }
    }
    else {
      if ((int)uVar8 < (int)*(uint *)(param_3 + 0x124)) {
        uVar8 = *(uint *)(param_3 + 0x124);
      }
      iVar4 = *(int *)(param_3 + 300) + 1;
      if (iVar4 <= iVar2) {
        iVar2 = iVar4;
      }
      if ((int)uVar7 < (int)*(uint *)(param_3 + 0x128)) {
        uVar7 = *(uint *)(param_3 + 0x128);
      }
      iVar9 = *(int *)(param_3 + 0x130) + 1;
    }
    if (iVar9 <= iVar6) {
      iVar6 = iVar9;
    }
    uVar5 = 1;
  }
  else {
    if ((int)uVar8 < (int)*(uint *)(iVar4 + 0x14)) {
      uVar8 = *(uint *)(iVar4 + 0x14);
    }
    if (*(int *)(iVar4 + 0x18) <= iVar2) {
      iVar2 = *(int *)(iVar4 + 0x18);
    }
    if ((int)uVar7 < (int)*(uint *)(iVar4 + 0x1c)) {
      uVar7 = *(uint *)(iVar4 + 0x1c);
    }
    uVar5 = (*(byte *)(iVar4 + 0x38) & 3) >> 1;
    if (*(int *)(iVar4 + 0x20) <= iVar6) {
      iVar6 = *(int *)(iVar4 + 0x20);
    }
  }
  if (iVar2 <= (int)uVar8) {
    return;
  }
  if (iVar6 <= (int)uVar7) {
    return;
  }
  if (uVar5 == 0) {
    if (param_3 != 0) {
      local_820 = iVar2 + -1;
      local_81c = iVar6 + -1;
      local_828 = uVar8;
      uStack_824 = uVar7;
      iVar4 = FUN_41b7ef8a(param_3);
      if (iVar4 != 0) goto LAB_41b7f082;
    }
    pcVar10 = (code *)param_2[1];
  }
  else {
    if (param_3 != 0) {
LAB_41b7f082:
      if (((code *)param_2[6] != (code *)0x0) &&
         ((iVar4 = *(int *)(*(int *)(param_3 + 0x120) + 0xc), iVar4 == 3 ||
          ((iVar4 == 0 && (*(char *)((int)param_2 + 0x4f) == -1)))))) {
        (*(code *)param_2[6])(*param_2,uVar8,uVar7,iVar2 - uVar8,iVar6 - uVar7,param_2[0x13]);
        return;
      }
    }
    pcVar10 = (code *)param_2[2];
  }
  do {
    iVar4 = iVar6 - uVar7;
    iVar9 = 0;
    puVar3 = &local_828;
    if (0xff < iVar4) {
      iVar4 = 0x100;
    }
    do {
      sVar1 = (short)iVar9;
      iVar9 = iVar9 + 1;
      *(short *)puVar3 = (short)uVar8;
      *(short *)((int)puVar3 + 2) = (short)(iVar2 - uVar8);
      *(short *)(puVar3 + 1) = (short)uVar7 + sVar1;
      *(undefined1 *)((int)puVar3 + 6) = 0xff;
      puVar3 = puVar3 + 2;
    } while (iVar9 != iVar4);
    uVar7 = uVar7 + iVar9;
    (*pcVar10)(iVar9,&local_828,param_2);
  } while ((int)uVar7 < iVar6);
  return;
}
