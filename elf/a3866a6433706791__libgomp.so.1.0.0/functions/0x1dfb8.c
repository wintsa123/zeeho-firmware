// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00019d9c、FUN_0002feb8、LZCOUNT、FUN_00019d80，操作全局量 LAB_0001e03c、LAB_0001e06c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dfb8
// 地址：0x1dfb8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001dfb8(int param_1,int *param_2,int param_3,int param_4,size_t param_5)

{
  longlong lVar1;
  longlong *plVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint extraout_r2;
  int iVar8;
  uint uVar9;
  int extraout_r3;
  int iVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar15;
  int aiStack_d0 [7];
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8 [33];

  iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar12 = *(int **)(iVar10 + 0xc);
  local_b4 = param_3;
  local_b0 = param_4;
  if ((*(int **)(iVar10 + 8) == (int *)0x0) || (iVar10 = **(int **)(iVar10 + 8), iVar10 == 1)) {
LAB_0001e03c:
    if (param_5 == 0) {
      piVar12[8] = 0;
      return;
    }
    iVar10 = FUN_00019d9c(param_5 + 0x30);
    *(int *)(iVar10 + 0x28) = iVar10 + 0x30;
    piVar12[8] = iVar10;
    return;
  }
  uVar11 = 0;
  iVar8 = 0;
  piVar5 = param_2 + -2;
  if (param_1 == 0) {
    iVar8 = *piVar12;
    uVar11 = 0;
    if (iVar8 != 1) {
LAB_0001e06c:
      if (iVar8 == 3) {
        iVar10 = *param_2;
      }
      else {
        iVar10 = FUN_0002feb8(*param_2 + -1,param_2[1] + -1 + (uint)(*param_2 != 0),param_3,param_4)
        ;
        iVar10 = iVar10 + 1;
      }
      goto LAB_0001e08c;
    }
  }
  else {
    do {
      iVar14 = piVar5[2];
      iVar4 = piVar5[3];
      if (iVar14 == 0 && iVar4 == 0) goto LAB_0001e03c;
      if (uVar11 != 0x21) {
        if (iVar4 == 0 && iVar14 == 1) {
          iVar14 = 1;
        }
        else {
          iVar4 = iVar4 + -1 + (uint)(iVar14 != 0);
          if (iVar4 == 0) {
            iVar14 = LZCOUNT(iVar14 + -1) + 0x20;
          }
          else {
            iVar14 = LZCOUNT(iVar4);
          }
          iVar14 = 0x40 - iVar14;
        }
        uVar11 = uVar11 + iVar14;
        if (uVar11 < 0x21) {
          local_a8[iVar8] = iVar14;
        }
        else {
          uVar11 = 0x21;
        }
      }
      iVar8 = iVar8 + 1;
      piVar5 = piVar5 + 2;
    } while (param_1 != iVar8);
    iVar8 = *piVar12;
    if (iVar8 != 1) goto LAB_0001e06c;
LAB_0001e08c:
    if (uVar11 == 0x21) {
      local_ac = 0x6f;
      uVar13 = param_1 * 8 + 0x3fU & 0xffffffc0;
      goto LAB_0001e09e;
    }
  }
  uVar13 = 0x40;
  local_ac = param_1 * 4 + 0x6f;
LAB_0001e09e:
  plVar2 = (longlong *)FUN_00019d80(uVar13 * iVar10 + local_ac);
  *(int *)plVar2 = local_b4;
  uVar9 = local_ac + (int)plVar2 & 0xffffffc0;
  *(uint *)((int)plVar2 + 0x14) = uVar9;
  *(int *)((int)plVar2 + 0xc) = param_1;
  *(int *)((int)plVar2 + 4) = local_b0;
  *(uint *)(plVar2 + 1) = uVar13;
  *(undefined1 *)(plVar2 + 2) = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  if (param_5 == 0) {
    *(undefined4 *)(plVar2 + 5) = 0;
  }
  else {
    pvVar3 = (void *)(uVar9 + uVar13 * iVar10);
    *(void **)(plVar2 + 5) = pvVar3;
    memset(pvVar3,0,param_5);
  }
  if (uVar11 == 0x21) {
    iVar8 = 0;
    iVar14 = 0;
    if (iVar10 != 0) {
      do {
        iVar14 = iVar14 + 1;
        pvVar3 = (void *)(*(int *)((int)plVar2 + 0x14) + iVar8);
        iVar8 = iVar8 + uVar13;
        memset(pvVar3,0,param_1 << 2);
      } while (iVar10 != iVar14);
    }
  }
  else {
    *(undefined1 *)(plVar2 + 2) = 1;
    if (param_1 != 0) {
      iVar8 = 0;
      piVar5 = (int *)((int)plVar2 + (param_1 + 0xb) * 4);
      piVar6 = aiStack_d0 + param_1 + 10;
      do {
        piVar5 = piVar5 + -1;
        *piVar5 = iVar8;
        piVar6 = piVar6 + -1;
        iVar8 = iVar8 + *piVar6;
      } while ((int *)((int)plVar2 + 0x2c) != piVar5);
    }
    if (iVar10 != 0) {
      puVar7 = *(undefined4 **)((int)plVar2 + 0x14);
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        *puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + uVar13);
      } while (iVar10 != iVar8);
    }
  }
  if (*piVar12 == 1 && (local_b4 == 0 && local_b0 == 0)) {
    lVar15 = FUN_0002feb8(*param_2,param_2[1],iVar10,0);
    lVar1 = (lVar15 + 1U & 0xffffffff) * (ulonglong)extraout_r2;
    *(uint *)(plVar2 + 3) = extraout_r2;
    *plVar2 = lVar15;
    *(int *)(plVar2 + 4) = (int)lVar1;
    *(uint *)((int)plVar2 + 0x24) =
         (int)((ulonglong)lVar1 >> 0x20) +
         extraout_r2 * (int)(lVar15 + 1U >> 0x20) + (int)lVar15 * extraout_r3 + extraout_r3;
  }
  piVar12[8] = (int)plVar2;
  return;
}
