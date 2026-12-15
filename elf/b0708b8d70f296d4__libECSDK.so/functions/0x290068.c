// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0028e58c、FUN_0028f878、FUN_0028e2a4，操作全局量 LAB_00290080、UNK_00321724，根据条件分支处理，包含循环遍历。
// 名称：FUN_00290068
// 地址：0x290068
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00290068(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;

  pbVar5 = *(byte **)(param_1 + 0xc);
  bVar8 = 0;
  if (*pbVar5 != 0) {
    *(byte **)(param_1 + 0xc) = pbVar5 + 1;
    bVar8 = *pbVar5;
    if (pbVar5[1] != 0) {
      *(byte **)(param_1 + 0xc) = pbVar5 + 2;
      uVar10 = (uint)pbVar5[1];
      if (bVar8 == 0x76) {
        if ((uVar10 - 0x30 & 0xff) < 10) {
          iVar4 = FUN_0028e58c();
          iVar2 = *(int *)(param_1 + 0x14);
          if (*(int *)(param_1 + 0x18) <= iVar2) {
            return 0;
          }
          iVar7 = *(int *)(param_1 + 0x10);
          iVar6 = iVar7 + iVar2 * 0x10;
          *(undefined4 *)(iVar6 + 4) = 0;
          *(int *)(param_1 + 0x14) = iVar2 + 1;
          if (iVar4 == 0) {
            return 0;
          }
          *(undefined4 *)(iVar6 + 4) = 0;
          *(undefined4 *)(iVar7 + iVar2 * 0x10) = 0x32;
          *(uint *)(iVar6 + 8) = uVar10 - 0x30;
          *(int *)(iVar6 + 0xc) = iVar4;
          return iVar6;
        }
      }
      else if (bVar8 == 99 && uVar10 == 0x76) {
        uVar9 = *(undefined4 *)(param_1 + 0x38);
        *(uint *)(param_1 + 0x38) = (uint)(*(int *)(param_1 + 0x34) == 0);
        uVar3 = FUN_0028f878();
        if (*(int *)(param_1 + 0x38) == 0) {
          iVar4 = FUN_0028e2a4(param_1,0x33,uVar3);
        }
        else {
          iVar4 = FUN_0028e2a4(param_1,0x34,uVar3,0);
        }
        *(undefined4 *)(param_1 + 0x38) = uVar9;
        return iVar4;
      }
      goto LAB_00290080;
    }
  }
  uVar10 = 0;
LAB_00290080:
  iVar4 = 0;
  iVar2 = 0x43;
  do {
    iVar6 = iVar4 + (iVar2 - iVar4) / 2;
    bVar1 = **(byte **)(&UNK_00321724 + iVar6 * 0x10);
    bVar12 = bVar8 <= bVar1;
    if ((bVar1 == bVar8) &&
       (uVar11 = (uint)(*(byte **)(&UNK_00321724 + iVar6 * 0x10))[1], bVar12 = uVar10 <= uVar11,
       uVar11 == uVar10)) {
      iVar4 = *(int *)(param_1 + 0x14);
      if (iVar4 < *(int *)(param_1 + 0x18)) {
        iVar7 = *(int *)(param_1 + 0x10);
        iVar2 = iVar7 + iVar4 * 0x10;
        *(undefined4 *)(iVar2 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        *(undefined4 *)(iVar7 + iVar4 * 0x10) = 0x31;
        *(undefined **)(iVar2 + 8) = &UNK_00321724 + iVar6 * 0x10;
        return iVar2;
      }
      return 0;
    }
    if (!bVar12) {
      iVar4 = iVar6 + 1;
      iVar6 = iVar2;
    }
    iVar2 = iVar6;
  } while (iVar4 != iVar6);
  return 0;
}
