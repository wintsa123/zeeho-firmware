// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9344，操作全局量 LAB_0002486a、LAB_00024928，根据条件分支处理，包含循环遍历。
// 名称：FUN_000247bc
// 地址：0x247bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000247bc(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  short sVar12;
  short sVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined4 uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  uint local_40;
  uint local_38;

  iVar18 = *(int *)(param_1 + 0x544);
  iVar16 = (int)*(short *)(iVar18 + 0x504c);
  if (*(int *)(param_1 + 0x52c) == 2) {
    uVar20 = 0x10;
  }
  else {
    uVar20 = 0x40;
  }
  if (iVar16 == -0x51f) {
    *(undefined2 *)(iVar18 + 0x504c) = 0;
    iVar16 = 0;
    uVar21 = 0;
  }
  else {
    uVar21 = FUN_000a9344(iVar16,uVar20);
  }
  local_38 = (uint)(uVar21 >> 0x20);
  local_40 = (uint)uVar21;
  iVar17 = (int)*(short *)(iVar18 + 0x504e);
  if (iVar17 == 0x51f) {
    sVar12 = (ushort)*(byte *)(iVar18 + 0x5015) + (ushort)*(byte *)(iVar18 + 0x5014) * 0x10 + -0x11;
    iVar17 = (int)sVar12;
    *(short *)(iVar18 + 0x504e) = sVar12;
  }
  uVar22 = FUN_000a9344(iVar17,uVar20);
  iVar11 = (int)((ulonglong)uVar22 >> 0x20);
  uVar19 = (uint)uVar22;
  iVar17 = iVar18 + iVar17 * 2;
  *(undefined2 *)(iVar17 + 0x5154) = *(undefined2 *)(iVar17 + 0x5254);
  iVar16 = *(int *)(param_1 + 0x544) + iVar16 * 2;
  *(undefined2 *)(iVar16 + 0x5254) = *(undefined2 *)(iVar16 + 0x5154);
  if (uVar19 == local_40) {
    iVar16 = iVar11;
LAB_0002486a:
    iVar17 = param_2 + 0x20fc;
    do {
      iVar15 = (int)(uVar21 >> 0x20);
      if (iVar15 <= iVar16) {
        iVar4 = (int)uVar21 * 0x10;
        iVar2 = *(int *)(param_1 + 0x540);
        iVar9 = iVar15 + iVar4;
        iVar5 = iVar16 + 1 + iVar4;
        pbVar7 = (byte *)(iVar4 + iVar15 + 0x1ff + iVar2);
        do {
          while( true ) {
            pbVar7 = pbVar7 + 1;
            uVar14 = (uint)*pbVar7;
            if (uVar14 == 0xd) break;
            if (uVar14 < 0xe) {
              sVar12 = 0;
              if (uVar14 != 0) goto LAB_00024928;
            }
            else {
              if (uVar14 - 0xe < 2) {
                iVar15 = *(int *)(param_1 + 0x544);
                if (*(byte *)(iVar17 + iVar9) - 0xe < 2) goto LAB_000248f2;
                goto LAB_000248d4;
              }
LAB_00024928:
              iVar15 = *(int *)(param_1 + 0x544);
              if (*(byte *)(iVar17 + iVar9) != 0 && 2 < *(byte *)(iVar17 + iVar9) - 0xd)
              goto LAB_000248f2;
LAB_000248d4:
              iVar15 = iVar15 + iVar9 * 2;
              sVar13 = *(short *)(iVar15 + 0x5154);
              sVar12 = *(short *)(iVar15 + 0x5254);
              if (sVar13 <= sVar12) {
                sVar12 = sVar13;
              }
            }
            *(short *)(iVar2 + iVar9 * 2) = sVar12;
            iVar9 = iVar9 + 1;
            if (iVar9 == iVar5) goto LAB_00024918;
          }
          iVar15 = *(int *)(param_1 + 0x544);
          if (*(char *)(iVar17 + iVar9) != '\r') goto LAB_000248d4;
LAB_000248f2:
          iVar15 = iVar15 + iVar9 * 2;
          sVar12 = *(short *)(param_2 + 0x1ffc + iVar9 * 2);
          sVar13 = *(short *)(iVar15 + 0x5154);
          sVar1 = *(short *)(iVar15 + 0x5254);
          if (sVar1 <= sVar13) {
            sVar13 = sVar1;
          }
          if (sVar12 <= sVar13) {
            sVar13 = sVar12;
          }
          *(short *)(iVar2 + iVar9 * 2) = sVar13;
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar5);
      }
LAB_00024918:
      uVar14 = (int)uVar21 + 1;
      if (uVar14 == uVar19) {
        iVar16 = iVar11;
      }
      else if ((int)uVar19 <= (int)uVar14) goto LAB_00024946;
      uVar21 = (ulonglong)uVar14;
    } while( true );
  }
  iVar16 = *(byte *)(iVar18 + 0x5015) - 1;
  if ((int)local_40 <= (int)uVar19) goto LAB_0002486a;
LAB_00024946:
  if (local_40 == 0) {
    uVar14 = local_38;
  }
  else {
    uVar14 = (uint)*(byte *)(iVar18 + 0x5015);
    if ((int)local_40 < 0) goto LAB_00024992;
  }
  uVar3 = 0;
  do {
    while( true ) {
      if (0 < (int)uVar14) {
        iVar16 = *(int *)(param_1 + 0x540);
        puVar8 = (undefined2 *)(*(int *)(param_1 + 0x544) + (uVar3 * 0x10 + 0x28aa) * 2 + -2);
        puVar6 = (undefined2 *)(iVar16 + uVar3 * 0x20);
        do {
          puVar8 = puVar8 + 1;
          puVar10 = puVar6 + 1;
          *puVar6 = *puVar8;
          puVar6 = puVar10;
        } while (puVar10 != (undefined2 *)(iVar16 + (uVar3 * 0x10 + uVar14) * 2));
      }
      uVar3 = uVar3 + 1;
      if (uVar3 != local_40) break;
      uVar14 = local_38;
    }
  } while ((int)uVar3 <= (int)local_40);
LAB_00024992:
  iVar11 = iVar11 + 1;
  if ((int)uVar19 < (int)(uint)*(byte *)(iVar18 + 0x5014)) {
    iVar16 = uVar19 << 4;
    do {
      if (iVar11 < (int)(uint)*(byte *)(iVar18 + 0x5015)) {
        puVar8 = (undefined2 *)(*(int *)(param_1 + 0x540) + (iVar11 + iVar16) * 2 + -2);
        puVar6 = (undefined2 *)(*(int *)(param_1 + 0x544) + (iVar11 + iVar16 + 0x292a) * 2);
        do {
          iVar11 = iVar11 + 1;
          puVar8 = puVar8 + 1;
          *puVar8 = *puVar6;
          puVar6 = puVar6 + 1;
        } while (iVar11 < (int)(uint)*(byte *)(iVar18 + 0x5015));
      }
      uVar19 = uVar19 + 1;
      iVar16 = iVar16 + 0x10;
      iVar11 = 0;
    } while ((int)uVar19 < (int)(uint)*(byte *)(iVar18 + 0x5014));
  }
  return;
}
