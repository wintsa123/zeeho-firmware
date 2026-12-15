// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00019d9c、FUN_0002fc08、LZCOUNT、FUN_00019d80，操作全局量 LAB_0001dc6a、LAB_0001dc96，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001dc00
// 地址：0x1dc00
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001dc00(int param_1,int *param_2,int param_3,size_t param_4)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar14;
  int aiStack_d0 [6];
  int local_b8;
  size_t local_b4;
  size_t local_b0;
  int local_ac;
  int local_a8 [33];

  iVar9 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar13 = *(int **)(iVar9 + 0xc);
  local_b8 = param_3;
  if ((*(int **)(iVar9 + 8) == (int *)0x0) || (iVar9 = **(int **)(iVar9 + 8), iVar9 == 1)) {
LAB_0001dc6a:
    if (param_4 == 0) {
      piVar13[8] = 0;
      return;
    }
    iVar9 = FUN_00019d9c(param_4 + 0x30);
    *(int *)(iVar9 + 0x28) = iVar9 + 0x30;
    piVar13[8] = iVar9;
    return;
  }
  uVar10 = 0;
  piVar1 = param_2 + -1;
  iVar5 = 0;
  if (param_1 == 0) {
    iVar5 = *piVar13;
    uVar10 = 0;
    if (iVar5 != 1) {
LAB_0001dc96:
      if (iVar5 == 3) {
        iVar9 = *param_2;
      }
      else {
        local_b4 = param_4;
        iVar9 = FUN_0002fc08(*param_2 + -1,param_3);
        iVar9 = iVar9 + 1;
        param_4 = local_b4;
      }
      goto LAB_0001dcb2;
    }
  }
  else {
    do {
      piVar1 = piVar1 + 1;
      iVar11 = *piVar1;
      if (iVar11 == 0) goto LAB_0001dc6a;
      if (uVar10 < 0x21) {
        iVar8 = 1;
        if (iVar11 != 1) {
          iVar8 = 0x20 - LZCOUNT(iVar11 + -1);
        }
        uVar10 = uVar10 + iVar8;
        if (uVar10 < 0x21) {
          local_a8[iVar5] = iVar8;
        }
        else {
          uVar10 = 0x21;
        }
      }
      iVar5 = iVar5 + 1;
    } while (param_1 != iVar5);
    iVar5 = *piVar13;
    if (iVar5 != 1) goto LAB_0001dc96;
LAB_0001dcb2:
    if (0x20 < uVar10) {
      local_ac = 0x6f;
      uVar12 = param_1 * 4 + 0x3fU & 0xffffffc0;
      iVar5 = 0;
      goto LAB_0001dcc8;
    }
  }
  iVar5 = param_1 * 4;
  uVar12 = 0x40;
  local_ac = iVar5 + 0x6f;
LAB_0001dcc8:
  local_b4 = uVar12 * iVar9;
  local_b0 = param_4;
  piVar1 = (int *)FUN_00019d80(param_4 + 0x6f + iVar5 + local_b4);
  uVar2 = local_ac + (int)piVar1 & 0xffffffc0;
  piVar1[5] = uVar2;
  piVar1[2] = uVar12;
  piVar1[3] = param_1;
  *piVar1 = local_b8;
  *(undefined1 *)(piVar1 + 4) = 0;
  if (local_b0 == 0) {
    piVar1[10] = 0;
  }
  else {
    pvVar3 = (void *)(uVar2 + local_b4);
    piVar1[10] = (int)pvVar3;
    memset(pvVar3,0,local_b0);
  }
  if (uVar10 < 0x21) {
    *(undefined1 *)(piVar1 + 4) = 1;
    if (param_1 != 0) {
      iVar5 = 0;
      piVar7 = piVar1 + param_1 + 0xb;
      piVar4 = aiStack_d0 + param_1 + 10;
      do {
        piVar7 = piVar7 + -1;
        *piVar7 = iVar5;
        piVar4 = piVar4 + -1;
        iVar5 = iVar5 + *piVar4;
      } while (piVar1 + 0xb != piVar7);
    }
    if (iVar9 != 0) {
      puVar6 = (undefined4 *)piVar1[5];
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        *puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + uVar12);
      } while (iVar9 != iVar5);
    }
  }
  else {
    iVar5 = 0;
    iVar11 = 0;
    if (iVar9 != 0) {
      do {
        iVar11 = iVar11 + 1;
        pvVar3 = (void *)(piVar1[5] + iVar5);
        iVar5 = iVar5 + uVar12;
        memset(pvVar3,0,param_1 * 4);
      } while (iVar9 != iVar11);
    }
  }
  if (*piVar13 == 1 && local_b8 == 0) {
    uVar14 = FUN_0002fbec(*param_2,iVar9);
    iVar9 = (int)((ulonglong)uVar14 >> 0x20);
    piVar1[6] = iVar9;
    *piVar1 = (int)uVar14;
    piVar1[8] = (int)uVar14 * iVar9 + iVar9;
  }
  piVar13[8] = (int)piVar1;
  return;
}
