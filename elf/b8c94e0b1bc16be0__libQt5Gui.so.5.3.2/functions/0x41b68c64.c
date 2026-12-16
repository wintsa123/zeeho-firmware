// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b814c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b68c64
// 地址：0x41b68c64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b68c64(int param_1,int param_2,uint param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;

  uVar4 = param_4 >> 8 & 0xff00ff;
  if (param_9 == 0) {
    uVar5 = *(uint *)(param_1 + 0x20);
    iVar10 = uVar5 * param_3 + param_2 * 4 + *(int *)(param_1 + 0x28);
    while (bVar13 = param_7 != 0, param_7 = param_7 + -1, bVar13) {
      for (iVar3 = 0; iVar3 < param_6; iVar3 = iVar3 + 1) {
        uVar1 = (uint)*(byte *)(param_5 + iVar3);
        if (uVar1 != 0) {
          if (uVar1 == 0xff) {
            *(uint *)(iVar10 + iVar3 * 4) = param_4;
          }
          else {
            uVar6 = *(uint *)(iVar10 + iVar3 * 4);
            uVar9 = (0xff - uVar1) * (uVar6 & 0xff00ff) + uVar1 * (param_4 & 0xff00ff);
            uVar1 = (0xff - uVar1) * (uVar6 >> 8 & 0xff00ff) + uVar4 * uVar1;
            *(uint *)(iVar10 + iVar3 * 4) =
                 uVar9 + 0x800080 + (uVar9 >> 8 & 0xff00ff) >> 8 & 0xff00ff |
                 uVar1 + 0x800080 + (uVar1 >> 8 & 0xff00ff) & 0xff00ff00;
          }
        }
      }
      iVar10 = iVar10 + (uVar5 & 0xfffffffc);
      param_5 = param_5 + param_8;
    }
  }
  else {
    uVar5 = param_3 & ~((int)param_3 >> 0x1f);
    iVar10 = param_7 + param_3;
    if (*(int *)(param_1 + 0x1c) <= (int)(param_7 + param_3)) {
      iVar10 = *(int *)(param_1 + 0x1c);
    }
    FUN_41b814c8(param_9);
    iVar3 = param_8 * (uVar5 - param_3) + (param_5 - param_2);
    for (; (int)uVar5 < iVar10; uVar5 = uVar5 + 1) {
      piVar12 = (int *)(*(int *)(param_9 + 4) + uVar5 * 8);
      iVar11 = *(int *)(param_1 + 0x20) * uVar5 + *(int *)(param_1 + 0x28);
      for (iVar2 = 0; iVar2 < *piVar12; iVar2 = iVar2 + 1) {
        iVar7 = piVar12[1];
        iVar8 = (int)*(short *)(iVar7 + iVar2 * 8);
        iVar7 = (uint)*(ushort *)(iVar7 + iVar2 * 8 + 2) + iVar8;
        if (iVar8 < param_2) {
          iVar8 = param_2;
        }
        if (param_6 + param_2 <= iVar7) {
          iVar7 = param_6 + param_2;
        }
        for (; iVar8 < iVar7; iVar8 = iVar8 + 1) {
          uVar1 = (uint)*(byte *)(iVar3 + iVar8);
          if (uVar1 != 0) {
            if (uVar1 == 0xff) {
              *(uint *)(iVar11 + iVar8 * 4) = param_4;
            }
            else {
              uVar6 = *(uint *)(iVar11 + iVar8 * 4);
              uVar9 = uVar1 * (param_4 & 0xff00ff) + (0xff - uVar1) * (uVar6 & 0xff00ff);
              uVar1 = (0xff - uVar1) * (uVar6 >> 8 & 0xff00ff) + uVar4 * uVar1;
              *(uint *)(iVar11 + iVar8 * 4) =
                   uVar9 + 0x800080 + (uVar9 >> 8 & 0xff00ff) >> 8 & 0xff00ff |
                   uVar1 + 0x800080 + (uVar1 >> 8 & 0xff00ff) & 0xff00ff00;
            }
          }
        }
      }
      iVar3 = iVar3 + param_8;
    }
  }
  return;
}
