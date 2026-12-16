// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_warning、FUN_00016dd0、FUN_00016c28、FUN_00016d08、FUN_00016290，使用字符串 "gamma table being rebuilt"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016ea0
// 地址：0x16ea0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00016ea0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  double dVar14;
  double dVar15;

  if ((*(int *)(param_1 + 0x2d8) != 0) || (*(int *)(param_1 + 0x2dc) != 0)) {
    png_warning(param_1,"gamma table being rebuilt");
    FUN_00016dd0(param_1);
  }
  iVar6 = *(int *)(param_1 + 0x2d4);
  if (param_2 < 9) {
    if (iVar6 < 1) {
      uVar1 = 100000;
    }
    else {
      uVar1 = FUN_00016c28(*(undefined4 *)(param_1 + 0x424));
    }
    FUN_00016d08(param_1,param_1 + 0x2d8,uVar1);
    if ((*(uint *)(param_1 + 0x1c4) & 0x600080) != 0) {
      uVar1 = FUN_00016290(*(undefined4 *)(param_1 + 0x424));
      FUN_00016d08(param_1,param_1 + 0x2e4,uVar1);
      if (*(int *)(param_1 + 0x2d4) < 1) {
        uVar1 = *(undefined4 *)(param_1 + 0x424);
      }
      else {
        uVar1 = FUN_00016290();
      }
      FUN_00016d08(param_1,param_1 + 0x2e0,uVar1);
      return;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x29f) << 0x1e) < 0) {
      uVar10 = (uint)*(byte *)(param_1 + 0x2f1);
      if ((uint)*(byte *)(param_1 + 0x2f1) < (uint)*(byte *)(param_1 + 0x2f0)) {
        uVar10 = (uint)*(byte *)(param_1 + 0x2f0);
      }
      if (uVar10 < *(byte *)(param_1 + 0x2f2)) {
        uVar10 = (uint)*(byte *)(param_1 + 0x2f2);
      }
    }
    else {
      uVar10 = (uint)*(byte *)(param_1 + 0x2f3);
    }
    if (uVar10 - 1 < 0xf) {
      uVar10 = 0x10 - uVar10 & 0xff;
    }
    else {
      uVar10 = 0;
    }
    uVar8 = *(uint *)(param_1 + 0x1c4) & 0x4000400;
    if ((uVar8 == 0) || (4 < uVar10)) {
      if (7 < uVar10) {
        uVar10 = 8;
      }
    }
    else {
      uVar10 = 5;
    }
    *(uint *)(param_1 + 0x2d0) = uVar10;
    if (uVar8 == 0) {
      if (iVar6 < 1) {
        uVar1 = 100000;
      }
      else {
        uVar1 = FUN_00016c28(*(undefined4 *)(param_1 + 0x424));
      }
      FUN_00016b18(param_1,param_1 + 0x2dc,uVar10,uVar1);
    }
    else {
      if (iVar6 < 1) {
        uVar1 = 100000;
      }
      else {
        dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x424),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar15 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = floor(dVar15 * dVar14 * 1e-05 + 0.5);
        if ((2147483647.0 < dVar14) || (dVar14 < -2147483648.0)) {
          uVar1 = 0;
        }
        else {
          uVar1 = (undefined4)(longlong)dVar14;
        }
      }
      uVar8 = 8 - uVar10;
      iVar6 = 4 << (uVar8 & 0xff);
      puVar2 = (undefined4 *)png_calloc(param_1,iVar6);
      *(undefined4 **)(param_1 + 0x2dc) = puVar2;
      puVar12 = puVar2;
      do {
        uVar3 = png_malloc(param_1,0x200);
        puVar13 = puVar12 + 1;
        *puVar12 = uVar3;
        puVar12 = puVar13;
      } while (puVar13 != (undefined4 *)(iVar6 + (int)puVar2));
      iVar6 = 0;
      uVar11 = 0;
      do {
        iVar4 = FUN_00016d46(iVar6 + 0x80,uVar1);
        uVar5 = (((1 << (0x10 - uVar10 & 0xff)) + -1) * iVar4 + 0x8000U) / 0xffff;
        uVar7 = uVar5 + 1;
        for (uVar9 = uVar11; uVar9 < uVar7; uVar9 = uVar9 + 1) {
          *(short *)(puVar2[0xffU >> uVar10 & uVar9] + (uVar9 >> (uVar8 & 0xff)) * 2) = (short)iVar6
          ;
        }
        iVar6 = iVar6 + 0x101;
        iVar4 = uVar5 + (1 - uVar11);
        if (uVar7 < uVar11) {
          iVar4 = 0;
        }
        uVar11 = uVar11 + iVar4;
      } while (iVar6 != 0xffff);
      for (; uVar11 < (uint)((1 << (uVar8 & 0xff)) << 8); uVar11 = uVar11 + 1) {
        *(undefined2 *)(puVar2[0xff >> uVar10 & uVar11] + (uVar11 >> (uVar8 & 0xff)) * 2) = 0xffff;
      }
    }
    if ((*(uint *)(param_1 + 0x1c4) & 0x600080) != 0) {
      uVar1 = FUN_00016290(*(undefined4 *)(param_1 + 0x424));
      FUN_00016b18(param_1,param_1 + 0x2ec,uVar10,uVar1);
      if (*(int *)(param_1 + 0x2d4) < 1) {
        uVar1 = *(undefined4 *)(param_1 + 0x424);
      }
      else {
        uVar1 = FUN_00016290();
      }
      FUN_00016b18(param_1,param_1 + 0x2e8,uVar10,uVar1);
      return;
    }
  }
  return;
}
