// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e0db1c、FUN_41e0dfd8、FUN_41e0ec84、FUN_41e0d720，操作全局量 LAB_41e0ee5e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e0edfc
// 地址：0x41e0edfc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0edfc(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  if (param_2[3] == 0) {
    iVar8 = param_2[1];
    puVar4 = *(undefined2 **)(iVar8 + 0x1c);
    if (*(undefined2 **)(iVar8 + 0x20) < puVar4 + 1) {
      iVar7 = FUN_41e0db1c(iVar8,2);
      if (iVar7 == 0) {
        FUN_41e0dfd8(param_2[1],param_1);
        return;
      }
      puVar4 = *(undefined2 **)(iVar8 + 0x1c);
    }
    *puVar4 = 0x202c;
    iVar7 = param_2[1];
    *(int *)(iVar8 + 0x1c) = *(int *)(iVar8 + 0x1c) + 2;
    FUN_41e0dfd8(iVar7,param_1);
    return;
  }
  iVar8 = *(int *)param_2[2];
  puVar6 = *(undefined4 **)(*param_2 + 0x10);
  if ((((int *)param_2[2])[1] != 0 && iVar8 != 0) &&
     (*(int *)(*param_2 + 0xc) != *(int *)(iVar8 + 0xc))) {
    iVar7 = param_2[1];
    puVar5 = *(undefined1 **)(iVar7 + 0x1c);
    if (*(undefined1 **)(iVar7 + 0x20) <= puVar5) {
      iVar2 = FUN_41e0db1c(iVar7,1);
      if (iVar2 == 0) goto joined_r0x41e0ee1c;
      puVar5 = *(undefined1 **)(iVar7 + 0x1c);
    }
    *(undefined1 **)(iVar7 + 0x1c) = puVar5 + 1;
    *puVar5 = 10;
  }
joined_r0x41e0ee1c:
  if (((puVar6 == (undefined4 *)0x0) || (pcVar1 = (char *)*puVar6, pcVar1 == (char *)0x0)) ||
     (*pcVar1 == '\0')) {
LAB_41e0ee5e:
    iVar8 = param_2[1];
  }
  else {
    if (iVar8 != 0) {
      puVar3 = *(undefined4 **)(iVar8 + 0x10);
      if (puVar3 == puVar6) goto LAB_41e0ee5e;
      if (puVar3 != (undefined4 *)0x0) {
        do {
          puVar3 = (undefined4 *)puVar3[3];
        } while (puVar3 != (undefined4 *)0x0 && puVar6 != puVar3);
        if (puVar6 == puVar3) goto LAB_41e0ee5e;
      }
    }
    uVar9 = *(undefined4 *)(param_2[1] + 0xc);
    FUN_41e0ec84(pcVar1,puVar6[4],param_2);
    iVar7 = param_2[1];
    iVar8 = iVar7;
    if (*(uint *)(iVar7 + 0x10) < (uint)(*(int *)(iVar7 + 0x1c) - *(int *)(iVar7 + 0x18))) {
      FUN_41e0d720(iVar7);
      iVar8 = param_2[1];
    }
    *(undefined4 *)(iVar7 + 0xc) = uVar9;
  }
  param_2[3] = 0;
  FUN_41e0dfd8(iVar8,param_1);
  return;
}
