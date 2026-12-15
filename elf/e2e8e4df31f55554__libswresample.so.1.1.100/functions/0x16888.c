// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_cpu_flags、VectorShiftRight、FUN_00019d28、SBORROW4、CARRY4，操作全局量 LAB_00016a1e、LAB_00016950，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016888
// 地址：0x16888
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int FUN_00016888(int param_1,int param_2,int param_3,int param_4,uint param_5,int *param_6)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  uint local_5c;
  undefined8 local_58;
  undefined4 *local_4c;
  int local_44;
  uint local_38;

  av_get_cpu_flags();
  uVar16 = *(uint *)(param_1 + 0x28);
  local_5c = *(uint *)(param_1 + 0x30);
  uVar5 = local_5c + 1;
  uVar10 = local_5c - 0x1f;
  bVar21 = -1 < (int)uVar10;
  local_58 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
  if (bVar21) {
    uVar10 = 0x7fffffff >> (uVar10 & 0xff);
  }
  uVar2 = 0xffffffffU >> (uVar5 & 0xff) | 0x7fffffff << (0x20 - uVar5 & 0xff);
  if (bVar21) {
    uVar2 = uVar2 | uVar10;
  }
  uVar23 = FUN_00019d28(uVar2,0x7fffffff >> (uVar5 & 0xff),uVar16,(int)uVar16 >> 0x1f);
  iVar20 = (int)((ulonglong)uVar23 >> 0x20);
  uVar5 = (uint)uVar23;
  iVar11 = *(int *)(param_1 + 0x2c);
  iVar3 = (int)param_5 >> 0x1f;
  local_38 = param_5;
  local_44 = param_3;
  if (iVar11 == 0) {
    if ((int)((iVar20 - iVar3) - (uint)(uVar5 < param_5)) < 0 !=
        (SBORROW4(iVar20,iVar3) != SBORROW4(iVar20 - iVar3,(uint)(uVar5 < param_5)))) {
      local_38 = uVar5;
    }
    iVar20 = *(int *)(param_2 + 0x84);
    if (iVar20 < 1) {
      return -1;
    }
  }
  else {
    if (iVar11 <= param_3) {
      local_44 = iVar11;
    }
    if ((int)((iVar20 - iVar3) - (uint)(uVar5 < param_5)) < 0 !=
        (SBORROW4(iVar20,iVar3) != SBORROW4(iVar20 - iVar3,(uint)(uVar5 < param_5)))) {
      local_38 = uVar5;
    }
    iVar20 = *(int *)(param_2 + 0x84);
    if (iVar20 < 1) {
      iVar19 = -1;
      goto LAB_00016a1e;
    }
  }
  local_4c = (undefined4 *)(param_4 + -4);
  iVar3 = 0;
  do {
    uVar5 = *(uint *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_2 + iVar3 * 4);
    iVar3 = iVar3 + 1;
    local_4c = local_4c + 1;
    uVar8 = *local_4c;
    iVar19 = local_44;
    if ((uVar5 == 1) && (local_5c == 0)) {
      uVar6 = *(undefined4 *)(param_1 + 0x24);
      iVar18 = *(int *)(param_1 + 0x14);
      iVar7 = *(int *)(param_1 + 0x20);
      lVar22 = VectorShiftRight(CONCAT44(uVar6,uVar6),0x20);
      lVar1 = ((longlong)(int)uVar16 * (longlong)(int)local_38 - lVar22) + (longlong)iVar18 + -1;
      iVar11 = FUN_00019d28((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),iVar18,iVar18 >> 0x1f);
      if (iVar11 <= local_44) {
        iVar19 = iVar11;
      }
      uVar23 = FUN_00019d28(0,iVar18,(undefined4)local_58,local_58._4_4_);
      uVar24 = FUN_00019d28(0,uVar6,(undefined4)local_58,local_58._4_4_);
      (**(code **)(param_1 + 0x5c))
                (uVar4,uVar8,iVar19,*(code **)(param_1 + 0x5c),(int)uVar24,
                 iVar7 + (int)((ulonglong)uVar24 >> 0x20),uVar23);
      lVar1 = (longlong)*(int *)(param_1 + 0x1c) * (longlong)iVar19 + lVar22;
      iVar11 = FUN_00019d28((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),*(int *)(param_1 + 0x28),
                            *(int *)(param_1 + 0x28) >> 0x1f);
      *param_6 = *(int *)(param_1 + 0x18) * iVar19 + iVar7 + iVar11;
      if (iVar3 == iVar20) {
        lVar22 = (longlong)*(int *)(param_1 + 0x1c) * (longlong)iVar19 + lVar22;
        FUN_00019d28((int)lVar22,(int)((ulonglong)lVar22 >> 0x20),*(int *)(param_1 + 0x28),
                     *(int *)(param_1 + 0x28) >> 0x1f);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x24) = extraout_r2;
      }
LAB_00016950:
      iVar20 = *(int *)(param_2 + 0x84);
    }
    else {
      uVar12 = (local_38 + 1) - uVar5;
      uVar2 = *(uint *)(param_1 + 0x20);
      uVar13 = uVar12 << (local_5c & 0xff);
      uVar14 = uVar13 - uVar2;
      uVar10 = *(uint *)(param_1 + 0x14);
      lVar22 = (ulonglong)uVar14 * (ulonglong)uVar16;
      uVar15 = (uint)lVar22;
      uVar17 = *(uint *)(param_1 + 0x24);
      uVar9 = uVar15 - uVar17;
      iVar11 = uVar10 + uVar9;
      iVar11 = FUN_00019d28(iVar11 + -1,
                            ((int)uVar10 >> 0x1f) +
                            ((((int)((ulonglong)lVar22 >> 0x20) +
                              uVar16 * (((((((int)local_38 >> 0x1f) + (uint)(0xfffffffe < local_38))
                                          - ((int)uVar5 >> 0x1f)) - (uint)(local_38 + 1 < uVar5) <<
                                          (local_5c & 0xff) | uVar12 << (local_5c - 0x20 & 0xff) |
                                         uVar12 >> (0x20 - local_5c & 0xff)) - ((int)uVar2 >> 0x1f))
                                       - (uint)(uVar13 < uVar2)) + uVar14 * local_58._4_4_) -
                             ((int)uVar17 >> 0x1f)) - (uint)(uVar15 < uVar17)) +
                            (uint)CARRY4(uVar10,uVar9) + -1 + (uint)(iVar11 != 0),uVar10,
                            (int)uVar10 >> 0x1f);
      if (iVar11 <= local_44) {
        iVar19 = iVar11;
      }
      if (0 < iVar19) {
        iVar20 = (**(code **)(param_1 + 0x60))(param_1,uVar4,uVar8,iVar19,iVar3 == iVar20);
        *param_6 = iVar20;
        goto LAB_00016950;
      }
      *param_6 = 0;
      iVar20 = *(int *)(param_2 + 0x84);
    }
    if (iVar20 <= iVar3) break;
    uVar16 = *(uint *)(param_1 + 0x28);
    local_5c = *(uint *)(param_1 + 0x30);
    local_58 = VectorShiftRight(CONCAT44(uVar16,uVar16),0x20);
  } while( true );
  iVar11 = *(int *)(param_1 + 0x2c);
  if (iVar11 == 0) {
    return iVar19;
  }
LAB_00016a1e:
  *(int *)(param_1 + 0x2c) = iVar11 - iVar19;
  if (iVar11 - iVar19 == 0) {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
    uVar23 = FUN_00019994(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x18) = uVar23;
  }
  return iVar19;
}
