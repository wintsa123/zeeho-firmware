// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、coprocessor_movefromRt、software_interrupt，操作全局量 LAB_0009e2ba、LAB_0009e2bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e36c
// 地址：0x9e36c
// 组件：busybox
// 反编译器：Ghidra 12.2

ulonglong FUN_0009e36c(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((*param_1 & 0xf) == 0) {
    param_1 = param_1 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      uVar4 = *param_1;
      if (uVar4 != 0) break;
      bVar1 = (bool)hasExclusiveAccess(param_1);
      if (bVar1) {
        *param_1 = 0x10;
      }
      uVar4 = 0;
    } while (!bVar1);
    DataMemoryBarrier(0x1b);
    return CONCAT44(param_2,uVar4) & 0xffffffff00000010;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar8 = param_1[1];
  uVar9 = *(uint *)(iVar5 + -0x5c);
  uVar4 = uVar8 & 0x3fffffff;
  uVar6 = *param_1;
  if (uVar9 == uVar4) {
    if ((-1 < (int)(uVar6 << 0x1c)) || (-1 < (int)param_1[5])) {
      if ((uVar6 & 3) == 1) {
        uVar4 = 0x7fffffff;
        if (param_1[5] < 0x7fffffff) {
          uVar3 = 0;
          param_1[5] = param_1[5] + 1;
        }
        else {
          uVar3 = 0xb;
        }
        goto LAB_0009e2ba;
      }
      goto LAB_0009e2bc;
    }
    uVar2 = uVar8 & 0x40000000;
    param_1[5] = 0;
LAB_0009e274:
    if ((-1 < (int)(uVar6 << 0x1c)) || (param_1[2] == 0)) {
      puVar10 = (uint *)(iVar5 - 0x28);
      puVar7 = (uint *)*puVar10;
      param_1[4] = (uint)puVar7;
      param_1[3] = (uint)puVar10;
      uVar4 = 0;
      if (puVar10 != puVar7) {
        puVar7[-1] = (uint)(param_1 + 4);
      }
      *(uint **)(iVar5 + -0x28) = param_1 + 4;
      *(undefined4 *)(iVar5 + -0x20) = 0;
      uVar3 = 0;
      if (uVar2 != 0) {
        param_1[5] = 0;
        uVar3 = 0x82;
      }
      goto LAB_0009e2ba;
    }
    uVar4 = ~uVar6 & 0x80 | 7;
    software_interrupt(0);
    *(undefined4 *)(iVar5 + -0x20) = 0;
    if (-1 < (int)(uVar6 << 0x1d)) goto LAB_0009e32e;
  }
  else {
LAB_0009e2bc:
    if (uVar4 != 0x3fffffff) {
      if ((uVar4 == 0) && ((uVar8 == 0 || ((int)(uVar6 << 0x1d) < 0)))) {
        if ((int)(uVar6 << 0x18) < 0) {
          if (*(int *)(iVar5 + -0x24) == 0) {
            *(undefined4 *)(iVar5 + -0x24) = 0xfffffff4;
            software_interrupt(0);
          }
          if (param_1[2] != 0) {
            uVar9 = uVar9 | 0x80000000;
          }
          *(uint **)(iVar5 + -0x20) = param_1 + 4;
        }
        puVar10 = param_1 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(puVar10);
          uVar2 = *puVar10;
          if (uVar8 != uVar2) goto LAB_0009e312;
          bVar1 = (bool)hasExclusiveAccess(puVar10);
        } while (!bVar1);
        *puVar10 = uVar8 & 0x40000000 | uVar9;
LAB_0009e312:
        DataMemoryBarrier(0x1b);
        if (uVar8 == uVar2) goto LAB_0009e274;
        uVar4 = 0;
        *(undefined4 *)(iVar5 + -0x20) = 0;
        if (((uVar6 & 0xc) == 0xc) && (param_1[2] != 0)) goto LAB_0009e29e;
      }
LAB_0009e32e:
      uVar3 = 0x10;
      goto LAB_0009e2ba;
    }
  }
LAB_0009e29e:
  uVar3 = 0x83;
LAB_0009e2ba:
  return CONCAT44(uVar4,uVar3);
}
