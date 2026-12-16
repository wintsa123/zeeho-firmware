// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fd04、VectorSignedToFloat、NAN、FUN_0003fdc8、FUN_0003fca8，使用字符串 "Output array overflow"，并访问全局量 LAB_000400f6，根据条件分支处理。
// 名称：FUN_0003fea0
// 地址：0x3fea0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003fea0(int param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  ushort uVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  short sVar14;
  uint uVar15;
  undefined2 *puVar16;
  uint in_fpscr;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 local_64;
  int local_58;
  int local_54;
  int local_4c;
  ushort local_42;
  int local_40;
  int local_3c;

  local_3c = __stack_chk_guard;
  local_42 = 0;
  lVar2 = (longlong)(*(double *)(param_1 + 0x10) * 4096.0);
  iVar1 = (int)lVar2;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x50000;
  }
  uVar12 = 0xfec;
  uVar15 = 10;
  local_4c = 0;
  local_54 = 0;
  uVar11 = 0;
  local_58 = 0;
  local_64 = 1;
  do {
    if (local_54 == 0) {
      local_54 = FUN_0003fd04(param_1,*param_2,param_4,*(undefined4 *)(param_1 + 4),0x1000,uVar15,
                              local_64);
      if (local_54 == 0) {
        local_64 = 0;
      }
      else {
        if (((int)(local_54 - 10U) < (int)uVar12) && (uVar12 = local_54 - 10U & 0xffff, uVar12 == 0)
           ) break;
        local_64 = 0;
      }
    }
    dVar17 = *(double *)(param_1 + 0x10);
    dVar19 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
    iVar10 = *(int *)(param_1 + 0x18);
    dVar20 = (double)VectorSignedToFloat(param_3 - local_4c,(byte)(in_fpscr >> 0x16) & 3);
    dVar18 = dVar17 * 20.0;
    dVar19 = dVar19 - dVar18;
    uVar15 = in_fpscr & 0xfffffff | (uint)(dVar20 < dVar19) << 0x1f |
             (uint)(dVar20 == dVar19) << 0x1e;
    in_fpscr = uVar15 | (uint)(NAN(dVar20) || NAN(dVar19)) << 0x1c;
    bVar4 = (byte)(uVar15 >> 0x18);
    sVar14 = (short)(param_3 - local_4c);
    if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
      sVar14 = (short)lVar2 - (ushort)(0.0 < dVar18) * (short)(longlong)dVar18;
    }
    if (iVar10 < 1) {
      uVar12 = (uint)local_42;
      uVar15 = uVar12 + 10 & 0xffff;
      *(uint *)(param_1 + 0xc) = local_40 + uVar12 * -0x8000;
    }
    else {
      iVar13 = 0;
      while( true ) {
        local_40 = *(int *)(param_1 + 0xc);
        iVar10 = iVar13 * 4;
        iVar3 = iVar13 * 4;
        iVar13 = iVar13 + 1;
        local_42 = (ushort)uVar12;
        uVar5 = FUN_0003fdc8(SUB84(dVar17,0),param_1,*(undefined4 *)(*(int *)(param_1 + 4) + iVar3),
                             *(undefined4 *)(*(int *)(param_1 + 8) + iVar10),&local_40,&local_42,
                             sVar14);
        iVar10 = *(int *)(param_1 + 0x18);
        if (iVar10 <= iVar13) break;
        dVar17 = *(double *)(param_1 + 0x10);
      }
      uVar12 = (uint)local_42;
      uVar11 = (uint)uVar5;
      uVar15 = uVar12 + 10 & 0xffff;
      *(uint *)(param_1 + 0xc) = local_40 + uVar12 * -0x8000;
      if (0 < iVar10) {
        iVar13 = 0;
        do {
          if (0 < (int)(0x100a - uVar15)) {
            puVar6 = *(undefined2 **)(*(int *)(param_1 + 4) + iVar13 * 4);
            puVar16 = puVar6 + (uVar15 - 10);
            puVar7 = puVar6;
            do {
              puVar8 = puVar7 + 1;
              *puVar7 = *puVar16;
              puVar16 = puVar16 + 1;
              puVar7 = puVar8;
            } while (puVar8 != puVar6 + (0x100a - uVar15));
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar10);
      }
    }
    if ((local_54 != 0) && (local_54 = local_54 - uVar15, local_54 == 0)) {
      local_54 = 1;
    }
    uVar15 = 0x1000 - uVar12 & 0xffff;
    local_4c = local_4c + uVar11;
    if (param_3 < local_4c) {
      uVar11 = (uVar11 + param_3) - local_4c & 0xffff;
      local_4c = param_3;
    }
    if (iVar1 < (int)uVar11) {
      local_4c = FUN_0003fca8(param_1,"Output array overflow");
      if (local_3c == __stack_chk_guard) {
        return;
      }
      goto LAB_000400f6;
    }
    if (0 < iVar10) {
      iVar13 = 0;
      puVar16 = (undefined2 *)(param_5 + (local_4c - uVar11) * 2);
      do {
        if (uVar11 != 0) {
          puVar8 = *(undefined2 **)(*(int *)(param_1 + 8) + iVar13 * 4);
          puVar7 = puVar16;
          puVar6 = puVar8;
          do {
            puVar9 = puVar6 + 1;
            *puVar7 = *puVar6;
            puVar7 = puVar7 + 1;
            puVar6 = puVar9;
          } while (puVar9 != puVar8 + uVar11);
        }
        iVar13 = iVar13 + 1;
        puVar16 = puVar16 + param_3;
      } while (iVar13 != iVar10);
    }
    local_58 = local_58 + uVar12;
  } while (local_4c < param_3);
  *param_2 = local_58;
  if (local_3c == __stack_chk_guard) {
    return;
  }
LAB_000400f6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_4c);
}
