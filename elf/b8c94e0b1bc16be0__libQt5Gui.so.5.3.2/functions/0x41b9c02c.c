// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b9cbec、FUN_41b9cd04、FUN_41b9a910、FUN_41b9c5ba、FUN_41b9c5da，操作全局量 LAB_41b9c136，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9c02c
// 地址：0x41b9c02c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9c02c(undefined4 *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  iVar2 = param_1[1];
  if (iVar2 != 0) {
    if (iVar2 < 0x21) {
      for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
        if (*(int *)(iVar4 * 0x14 + param_1[2] + 4) != 0) {
          FUN_41b9cbec(param_1,0);
          goto LAB_41b9c136;
        }
      }
      FUN_41b9cd04(param_1,0);
    }
    else {
      iVar7 = param_1[5];
      iVar2 = 0;
      iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar8 = iVar7;
      while (iVar8 <= (int)param_1[6]) {
        FUN_41b9a910(param_1);
        local_48 = iVar2;
        iStack_44 = iVar4;
        uStack_40 = uVar12;
        uStack_3c = uVar13;
        for (iVar11 = 0; iVar11 < (int)param_1[1]; iVar11 = iVar11 + 1) {
          iVar3 = param_1[2];
          piVar9 = (int *)(iVar3 + iVar11 * 0x14);
          if (iVar7 <= piVar9[3]) {
            if (piVar9[2] <= iVar8 + 0x40) {
              iVar10 = (piVar9[3] + 1) - iVar8;
              uVar5 = piVar9[2] - iVar8;
              uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
              if (0x3f < iVar10) {
                iVar10 = 0x40;
              }
              FUN_41b9c5ba(param_1,(param_1[4] + iVar10) - uVar5);
              iStack_44 = piVar9[4];
              iVar6 = param_1[0xe] + uVar5 * 0x10;
              iVar10 = param_1[0xe] + iVar10 * 0x10;
              if (piVar9[1] == 0) {
                local_48 = *(int *)(iVar3 + iVar11 * 0x14) >> 0x10;
                for (; iVar6 != iVar10; iVar6 = iVar6 + 0x10) {
                  FUN_41b9c5da(param_1,iVar6,&local_48);
                }
              }
              else {
                for (; iVar6 != iVar10; iVar6 = iVar6 + 0x10) {
                  local_48 = *piVar9 >> 0x10;
                  *piVar9 = piVar9[1] + *piVar9;
                  FUN_41b9c5da(param_1,iVar6,&local_48);
                }
              }
            }
          }
        }
        FUN_41b9a8ea(param_1,iVar8);
        iVar7 = iVar7 + 0x40;
        iVar8 = iVar8 + 0x40;
      }
    }
LAB_41b9c136:
    if (0x400 < (int)param_1[3]) {
      free((void *)param_1[0xe]);
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[0xe] = 0;
    }
    if (0x400 < (int)param_1[1]) {
      *param_1 = 0x400;
      pvVar1 = realloc((void *)param_1[2],0x5000);
      param_1[2] = pvVar1;
    }
  }
  return;
}
