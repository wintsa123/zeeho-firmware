// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0001afb0、VectorShiftRight，操作全局量 LAB_0001c3ae，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c280
// 地址：0x1c280
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001c280(int param_1,uint *param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  uint *puVar5;
  uint *puVar4;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int *piVar13;
  int *local_a4;
  undefined8 local_a0;
  int local_98;
  int local_8c;
  int local_88 [25];

  uVar10 = *param_2;
  local_8c = param_1;
  local_a4 = memset(local_88,0,param_3 << 2);
  if (uVar10 == 0) {
LAB_0001c3ae:
    if (param_3 < 1) {
      return;
    }
  }
  else {
    local_98 = 0;
    puVar12 = param_2;
    do {
      if (param_3 <= local_98) goto LAB_0001c3ae;
      if (local_98 < 1) {
        iVar11 = FUN_0001afb0(puVar12[1] & 0xfffffff8,uVar10);
        iVar11 = -iVar11;
        *local_a4 = iVar11 >> 3;
        local_a0 = VectorShiftRight(CONCAT44(iVar11,iVar11),0x20);
      }
      else {
        iVar11 = 0;
        piVar3 = &local_8c;
        puVar4 = puVar12;
        do {
          puVar5 = puVar4 + -1;
          piVar3 = piVar3 + 1;
          iVar11 = iVar11 + ((uint)((longlong)(int)*puVar4 * (longlong)*piVar3) >> 0x1f |
                            (int)((ulonglong)((longlong)(int)*puVar4 * (longlong)*piVar3) >> 0x20)
                            << 1);
          puVar4 = puVar5;
        } while (param_2 != puVar5);
        iVar11 = FUN_0001afb0((iVar11 + ((int)puVar12[1] >> 3)) * 8,uVar10);
        iVar7 = 0;
        iVar11 = -iVar11;
        *local_a4 = iVar11 >> 3;
        local_a0 = VectorShiftRight(CONCAT44(iVar11,iVar11),0x20);
        piVar3 = local_a4;
        piVar13 = &local_8c;
        do {
          piVar3 = piVar3 + -1;
          iVar9 = *piVar3;
          iVar7 = iVar7 + 1;
          piVar13 = piVar13 + 1;
          lVar1 = (longlong)iVar9 * (longlong)iVar11;
          lVar2 = (longlong)*piVar13 * (longlong)iVar11;
          *piVar13 = ((uint)lVar1 >> 0x1f | (int)((ulonglong)lVar1 >> 0x20) << 1) + *piVar13;
          *piVar3 = ((uint)lVar2 >> 0x1f | (int)((ulonglong)lVar2 >> 0x20) << 1) + iVar9;
        } while (iVar7 < local_98 + 1 >> 1);
      }
      local_98 = local_98 + 1;
      puVar12 = puVar12 + 1;
      lVar1 = (local_a0 & 0xffffffff) * (local_a0 & 0xffffffff);
      local_a4 = local_a4 + 1;
      iVar11 = (int)((ulonglong)lVar1 >> 0x20) + (int)local_a0 * local_a0._4_4_ * 2;
      uVar8 = (uint)lVar1 >> 0x1f | iVar11 * 2;
      lVar1 = (ulonglong)uVar8 * (ulonglong)uVar10;
      uVar10 = uVar10 - ((uint)lVar1 >> 0x1f |
                        ((int)((ulonglong)lVar1 >> 0x20) +
                        uVar10 * (iVar11 >> 0x1f) + uVar8 * ((int)uVar10 >> 0x1f)) * 2);
    } while ((int)*param_2 >> 10 <= (int)uVar10);
  }
  piVar3 = &local_8c;
  iVar11 = 0;
  puVar6 = (undefined2 *)(local_8c + -2);
  do {
    piVar3 = piVar3 + 1;
    iVar11 = iVar11 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = (short)((uint)(*piVar3 + 0x8000) >> 0x10);
  } while (iVar11 < param_3);
  return;
}
