// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000804c4、FUN_0008603c、FUN_0008b6e8、FUN_0009125c、FUN_0009c61e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008fcce
// 地址：0x8fcce
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fcce(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int aiStack_41c [255];

  iVar1 = FUN_000804c4(*(undefined4 *)(param_1 + 0x1c));
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0xc);
    puVar7 = (undefined4 *)(param_1 + (iVar4 + 7) * 4);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_0008603c(*puVar7);
      *puVar7 = 0;
      puVar7 = puVar7 + -1;
    }
    FUN_0008b6e8(aiStack_41c,0,0x3fc);
    *(undefined4 *)(param_1 + 0x18) = 0;
    uVar5 = 0;
    while (pcVar2 = (char *)FUN_0009125c(iVar1), pcVar2 != (char *)0x0) {
      if (*pcVar2 == '\0') {
        FUN_0008603c();
      }
      else {
        FUN_0008603c(aiStack_41c[uVar5]);
        iVar4 = *(int *)(param_1 + 0x18);
        aiStack_41c[uVar5] = (int)pcVar2;
        uVar5 = uVar5 + 1;
        *(int *)(param_1 + 0x18) = iVar4 + 1;
        if (*(uint *)(param_1 + 0x14) == uVar5) {
          uVar5 = 0;
        }
      }
    }
    FUN_0009c61e(iVar1);
    if (*(int *)(param_1 + 0x18) != 0) {
      while (aiStack_41c[uVar5] == 0) {
        uVar5 = uVar5 + 1;
        if (uVar5 == *(uint *)(param_1 + 0x14)) {
          uVar5 = 0;
        }
      }
    }
    uVar6 = 0;
    piVar8 = (int *)(param_1 + 0x20);
    while ((uVar6 < *(uint *)(param_1 + 0x14) && (iVar1 = aiStack_41c[uVar5], iVar1 != 0))) {
      uVar5 = uVar5 + 1;
      uVar6 = uVar6 + 1;
      if (*(uint *)(param_1 + 0x14) == uVar5) {
        uVar5 = 0;
      }
      uVar3 = FUN_0008b934(iVar1);
      piVar9 = piVar8 + 1;
      *piVar8 = iVar1;
      piVar8 = piVar9;
      if (0x3ff < uVar3) {
        *(undefined1 *)(iVar1 + 0x3ff) = 0;
      }
    }
    *(uint *)(param_1 + 0xc) = uVar6;
  }
  return;
}
