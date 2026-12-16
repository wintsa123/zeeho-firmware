// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、VectorSignedFixedToFloat、FUN_0003fd04、NAN、FUN_0004020c，使用字符串 "IBUFFSIZE (or factor) is too small"，并访问全局量 LAB_000406a8，根据条件分支处理。
// 名称：FUN_000405d0
// 地址：0x405d0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000405d0(undefined1 *param_1,int *param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7,ushort param_8,ushort param_9,
                 undefined2 param_10)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  short sVar12;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  uint in_fpscr;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined4 local_7c;
  uint local_70;
  int local_64;
  int local_60;
  int local_58;
  ushort local_42;
  int local_40;
  int local_3c;

  dVar17 = *(double *)(param_1 + 0x10);
  local_3c = __stack_chk_guard;
  local_70 = (uint)param_8;
  uVar16 = in_fpscr & 0xfffffff;
  iVar1 = (int)(longlong)(dVar17 * 4096.0);
  if (dVar17 < 1.0) {
    dVar18 = (double)VectorSignedToFloat(local_70,(byte)(uVar16 >> 0x16) & 3);
    dVar18 = dVar17 * dVar18 + 0.5;
    local_70 = (uint)(0.0 < dVar18) * (int)(longlong)dVar18 & 0xffff;
  }
  dVar18 = 1.0 / dVar17;
  dVar20 = (double)VectorSignedFixedToFloat(CONCAT44(param_9 + 1,param_9 + 1),0x20,1);
  if (dVar18 < 1.0) {
    dVar18 = 1.0;
  }
  dVar18 = dVar20 * dVar18 + 10.0;
  uVar15 = (uint)(0.0 < dVar18) * (int)(longlong)dVar18;
  uVar7 = uVar15 & 0xffff;
  if (uVar7 == 0x800 || uVar7 * 2 < 0x1000) {
    local_42 = (0x800 - (short)uVar15) * 2;
    if (param_1[0x1c] != '\0') {
      *(uint *)(param_1 + 0xc) = uVar7 << 0xf;
    }
    uVar11 = 0;
    local_58 = 0;
    local_60 = 0;
    local_64 = 0;
    local_7c = 1;
    uVar15 = uVar7;
LAB_000406a8:
    if (local_60 == 0) {
      local_60 = FUN_0003fd04(param_1,*param_2,param_4,*(undefined4 *)(param_1 + 4),0x1000,uVar15,
                              local_7c);
      if (local_60 == 0) {
        local_7c = 0;
      }
      else {
        uVar15 = local_60 - uVar7;
        if (((int)uVar15 < (int)(uint)local_42) &&
           (local_42 = (ushort)uVar15, (uVar15 & 0xffff) == 0)) goto LAB_00040842;
        local_7c = 0;
      }
    }
    dVar18 = *(double *)(param_1 + 0x10);
    dVar20 = (double)VectorSignedToFloat(uVar7 * 2,(byte)(uVar16 >> 0x16) & 3);
    dVar19 = (double)VectorSignedToFloat(iVar1,(byte)(uVar16 >> 0x16) & 3);
    dVar20 = dVar20 * dVar18;
    iVar4 = *(int *)(param_1 + 0x18);
    dVar21 = (double)VectorSignedToFloat(param_3 - local_58,(byte)(uVar16 >> 0x16) & 3);
    dVar19 = dVar19 - dVar20;
    uVar15 = uVar16 & 0xfffffff | (uint)(dVar21 < dVar19) << 0x1f | (uint)(dVar21 == dVar19) << 0x1e
    ;
    uVar16 = uVar15 | (uint)(NAN(dVar21) || NAN(dVar19)) << 0x1c;
    bVar2 = (byte)(uVar15 >> 0x18);
    sVar12 = (short)(param_3 - local_58);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar16 >> 0x1c) & 1)) {
      sVar12 = (short)(longlong)(dVar17 * 4096.0) - (ushort)(0.0 < dVar20) * (short)(longlong)dVar20
      ;
    }
    if (0 < iVar4) {
      iVar10 = 0;
      do {
        local_40 = *(int *)(param_1 + 0xc);
        uVar15 = uVar16 & 0xfffffff | (uint)(dVar18 < 1.0) << 0x1f;
        uVar16 = uVar15 | (uint)NAN(dVar18) << 0x1c;
        if ((byte)(uVar15 >> 0x1f) == ((byte)(uVar16 >> 0x1c) & 1)) {
          uVar3 = FUN_0004020c(param_1,*(undefined4 *)(*(int *)(param_1 + 4) + iVar10 * 4),
                               *(undefined4 *)(*(int *)(param_1 + 8) + iVar10 * 4),&local_40,
                               &local_42,sVar12,param_10,local_70,param_6,param_7,*param_1);
          iVar4 = *(int *)(param_1 + 0x18);
          if (iVar4 <= iVar10 + 1) goto LAB_00040772;
        }
        else {
          uVar3 = FUN_00040438();
          iVar4 = *(int *)(param_1 + 0x18);
          if (iVar4 <= iVar10 + 1) goto LAB_00040772;
        }
        iVar10 = iVar10 + 1;
        dVar18 = *(double *)(param_1 + 0x10);
      } while( true );
    }
    goto LAB_0004077a;
  }
  local_58 = FUN_0003fca8(param_1,"IBUFFSIZE (or factor) is too small");
LAB_0004084c:
  if (local_3c == __stack_chk_guard) {
    return;
  }
LAB_000408b6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_58);
LAB_00040772:
  uVar11 = (uint)uVar3;
LAB_0004077a:
  uVar15 = (uint)local_42;
  *(uint *)(param_1 + 0xc) = local_40 + uVar15 * -0x8000;
  if ((local_60 != 0) && (local_60 = local_60 - (uVar7 + uVar15 & 0xffff), local_60 == 0)) {
    local_60 = 1;
  }
  local_58 = local_58 + uVar11;
  if (param_3 < local_58) {
    uVar11 = (uVar11 + param_3) - local_58 & 0xffff;
    local_58 = param_3;
  }
  if (iVar1 < (int)uVar11) {
    local_58 = FUN_0003fca8(param_1,"Output array overflow");
    if (local_3c == __stack_chk_guard) {
      return;
    }
    goto LAB_000408b6;
  }
  if (0 < iVar4) {
    iVar10 = 0;
    puVar13 = (undefined2 *)(param_5 + (local_58 - uVar11) * 2);
    do {
      if (uVar11 != 0) {
        puVar8 = *(undefined2 **)(*(int *)(param_1 + 8) + iVar10 * 4);
        puVar5 = puVar13;
        puVar6 = puVar8;
        do {
          puVar9 = puVar6 + 1;
          *puVar5 = *puVar6;
          puVar5 = puVar5 + 1;
          puVar6 = puVar9;
        } while (puVar9 != puVar8 + uVar11);
      }
      iVar10 = iVar10 + 1;
      puVar13 = puVar13 + param_3;
    } while (iVar10 != iVar4);
    iVar10 = 0;
    iVar14 = (0x1000 - uVar15) + uVar7;
    do {
      if (0 < iVar14) {
        puVar6 = *(undefined2 **)(*(int *)(param_1 + 4) + iVar10 * 4);
        puVar13 = puVar6 + uVar15;
        puVar5 = puVar6;
        do {
          puVar8 = puVar5 + 1;
          *puVar5 = *puVar13;
          puVar13 = puVar13 + 1;
          puVar5 = puVar8;
        } while (puVar8 != puVar6 + iVar14);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar4);
  }
  uVar15 = 0x1000 - local_42 & 0xffff;
  local_64 = local_64 + (uint)local_42;
  if (param_3 <= local_58) goto LAB_00040842;
  goto LAB_000406a8;
LAB_00040842:
  *param_2 = local_64;
  goto LAB_0004084c;
}
