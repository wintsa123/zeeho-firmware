// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_00017602，根据条件分支处理，包含循环遍历。
// 名称：FUN_000174c0
// 地址：0x174c0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000174c0(int *param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  undefined4 *puVar14;
  int *local_3c;
  undefined1 *local_2c;

  iVar9 = param_1[0x32];
  iVar13 = param_1[0x5b];
  if (iVar9 != 0) {
    iVar4 = *(int *)(iVar13 + 0x24);
    if (*(int *)(iVar13 + 0x24) == 0) {
      if (0 < param_1[0x3d]) {
        memset((void *)(iVar13 + 0x14),0,param_1[0x3d] << 2);
      }
      iVar4 = iVar9;
    }
    *(int *)(iVar13 + 0x24) = iVar4 + -1;
  }
  if (param_1[0x44] < 1) {
    return 1;
  }
  local_3c = param_1 + 0x44;
  puVar14 = (undefined4 *)(param_2 + -4);
  iVar9 = 0;
  local_2c = jpeg_natural_order;
  do {
    puVar14 = puVar14 + 1;
    psVar12 = (short *)*puVar14;
    local_3c = local_3c + 1;
    iVar7 = (int)*psVar12;
    iVar11 = iVar13 + *local_3c * 4;
    iVar4 = iVar7 - *(int *)(iVar11 + 0x14);
    piVar3 = *(int **)(iVar13 + *(int *)(param_1[*local_3c + 0x3e] + 0x14) * 4 + 0x4c);
    piVar10 = *(int **)(iVar13 + *(int *)(param_1[*local_3c + 0x3e] + 0x18) * 4 + 0x5c);
    if (iVar4 < 0) {
      iVar4 = *(int *)(iVar11 + 0x14) - iVar7;
    }
    if (iVar4 != 0) {
      iVar7 = 0;
      do {
        iVar4 = iVar4 >> 1;
        iVar7 = iVar7 + 1;
      } while (iVar4 != 0);
      if (iVar7 < 0xc) {
        piVar3 = piVar3 + iVar7;
      }
      else {
        puVar5 = (undefined4 *)*param_1;
        piVar3 = piVar3 + iVar7;
        puVar5[5] = 6;
        (*(code *)*puVar5)();
      }
    }
    uVar8 = 0;
    *piVar3 = *piVar3 + 1;
    piVar3 = (int *)local_2c;
    do {
      while( true ) {
        piVar3 = piVar3 + 1;
        uVar6 = (uint)psVar12[*piVar3];
        if (uVar6 == 0) break;
        if (0xf < (int)uVar8) {
          uVar2 = uVar8 - 0x10;
          uVar8 = uVar2 & 0xf;
          piVar10[0xf0] = piVar10[0xf0] + 1 + (uVar2 >> 4);
        }
        iVar4 = 1;
        if ((int)uVar6 < 0) {
          uVar6 = -uVar6;
        }
        uVar6 = (uVar6 & 0xffff) >> 1;
        if (uVar6 != 0) {
          do {
            uVar6 = (int)uVar6 >> 1;
            iVar4 = iVar4 + 1;
          } while (uVar6 != 0);
          if (10 < iVar4) {
            puVar5 = (undefined4 *)*param_1;
            puVar5[5] = 6;
            (*(code *)*puVar5)(param_1);
          }
        }
        iVar4 = iVar4 + uVar8 * 0x10;
        uVar8 = 0;
        piVar10[iVar4] = piVar10[iVar4] + 1;
        if (piVar3 == (int *)(jpeg_natural_order + 0xfc)) goto LAB_00017602;
      }
      uVar8 = uVar8 + 1;
    } while (piVar3 != (int *)(jpeg_natural_order + 0xfc));
LAB_00017602:
    if (uVar8 == 0) {
      iVar9 = iVar9 + 1;
      iVar4 = param_1[0x44];
      *(int *)(iVar11 + 0x14) = (int)*(short *)*puVar14;
      if (iVar4 <= iVar9) {
        return 1;
      }
    }
    else {
      iVar9 = iVar9 + 1;
      iVar4 = param_1[0x44];
      sVar1 = *(short *)*puVar14;
      *piVar10 = *piVar10 + 1;
      *(int *)(iVar11 + 0x14) = (int)sVar1;
      if (iVar4 <= iVar9) {
        return 1;
      }
    }
  } while( true );
}
