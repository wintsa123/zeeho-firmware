// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FT_Stream_EnterFrame、ft_highpow2、FT_Stream_ExitFrame，操作全局量 LAB_00033836、LAB_0003391c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033824
// 地址：0x33824
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00033824(int param_1,int param_2,int param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;

  *param_4 = 0;
  param_4[1] = 0;
  if (param_2 == 0) {
    uVar4 = 0;
    if (param_3 != 0) goto LAB_00033836;
    iVar5 = 0;
  }
  else {
    uVar4 = param_2 - 1;
    if (param_3 == 0) {
      if (*(uint *)(param_1 + 0x198) < uVar4) {
        return 0;
      }
      iVar5 = uVar4 * 0x10;
    }
    else {
LAB_00033836:
      uVar6 = param_3 - 1;
      uVar9 = uVar4;
      if (uVar4 < uVar6) {
        uVar9 = uVar6;
      }
      if (*(uint *)(param_1 + 0x198) < uVar9) {
        return 0;
      }
      iVar5 = uVar4 << 4;
      param_3 = uVar6 * 0x10;
    }
  }
  piVar10 = *(int **)(param_1 + 0x1a8);
  uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x1a0) + param_3) |
          *(int *)(*(int *)(param_1 + 0x1a0) + iVar5) << 0x10;
  while( true ) {
    if (piVar10 == (int *)0x0) {
      return 0;
    }
    if (((uint)piVar10[4] <= uVar4) && (uVar4 <= (uint)piVar10[5])) break;
    piVar10 = (int *)*piVar10;
  }
  iVar11 = *(int *)(param_1 + 0x68);
  iVar5 = FT_Stream_Seek(iVar11,piVar10[3],piVar10[4],piVar10[5],param_4);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FT_Stream_EnterFrame(iVar11,piVar10[2] * (uint)*(byte *)(piVar10 + 1));
  if (iVar5 != 0) {
    return iVar5;
  }
  bVar1 = *(byte *)(piVar10 + 1);
  uVar6 = piVar10[2];
  iVar5 = ft_highpow2((uint)bVar1);
  bVar2 = *(byte *)((int)piVar10 + 5);
  puVar13 = *(uint **)(iVar11 + 0x20);
  iVar12 = (uint)bVar1 - iVar5;
  uVar9 = iVar5 * uVar6;
  if (iVar12 == 0) {
LAB_0003391c:
    while (uVar6 < uVar9) {
      uVar9 = uVar9 >> 1;
      puVar7 = (uint *)((int)puVar13 + uVar9);
      if ((bVar2 & 1) == 0) {
        puVar3 = (uint *)((int)puVar7 + 2);
        uVar8 = (uint)*(byte *)((int)puVar7 + 1) | (uint)*(byte *)((int)puVar13 + uVar9) << 0x10;
      }
      else {
        puVar3 = puVar7 + 1;
        uVar8 = *puVar7;
        uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                uVar8 >> 0x18;
      }
      if (uVar8 == uVar4) goto LAB_0003394c;
      if (uVar8 < uVar4) {
        puVar13 = puVar7;
      }
    }
    if ((bVar2 & 1) == 0) {
      puVar3 = (uint *)((int)puVar13 + 2);
      uVar9 = (uint)*(byte *)((int)puVar13 + 1) | (uint)(byte)*puVar13 << 0x10;
    }
    else {
      puVar3 = puVar13 + 1;
      uVar9 = *puVar13;
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
    }
    if (uVar9 != uVar4) goto LAB_00033964;
  }
  else {
    iVar12 = iVar12 * uVar6;
    puVar7 = (uint *)((int)puVar13 + iVar12);
    if ((bVar2 & 1) == 0) {
      puVar3 = (uint *)((int)puVar7 + 2);
      uVar8 = (uint)*(byte *)((int)puVar7 + 1) |
              (uint)(byte)*(uint *)((int)puVar13 + iVar12) << 0x10;
    }
    else {
      puVar3 = puVar7 + 1;
      uVar8 = *puVar7;
      uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18;
    }
    if (uVar8 != uVar4) {
      if ((uVar8 < uVar4) && (puVar13 = (uint *)((int)puVar3 + 2), (bVar2 & 2) == 0)) {
        puVar13 = (uint *)((int)puVar3 + 1);
      }
      goto LAB_0003391c;
    }
  }
LAB_0003394c:
  uVar4 = (uint)(byte)*puVar3;
  if ((bVar2 & 2) != 0) {
    uVar4 = (uint)CONCAT11((byte)*puVar3,*(byte *)((int)puVar3 + 1));
  }
  *param_4 = (int)*(short *)((int)piVar10 + 6) + uVar4;
LAB_00033964:
  FT_Stream_ExitFrame(iVar11);
  return 0;
}
