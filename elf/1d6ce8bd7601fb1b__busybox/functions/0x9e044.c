// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 block、coprocessor_movefromRt、thunk_FUN_0009e692、FUN_0009df3e、FUN_0009df9e，操作全局量 LAB_0008c42a、LAB_0008c316，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e044
// 地址：0x9e044
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0008c296) */
/* WARNING: Removing unreachable block (ram,0x0008c4aa) */

uint FUN_0009e044(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_40;
  int local_3c;
  int *piStack_38;
  int local_34 [2];
  int *piStack_2c;

  piStack_38 = *(int **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34[0] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = 0;
  local_34[1] = 0;
  if (((*param_2 & 0xf) == 0) ||
     (iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
     (param_2[1] & 0x7fffffff) == *(uint *)(iVar2 + -0x5c))) {
    iVar2 = param_1[4];
    piStack_2c = piStack_38;
    thunk_FUN_0009e692();
    iVar3 = *param_1;
    if (iVar3 == 0) {
      FUN_0009df3e(param_1 + 8);
      local_34[1] = 2;
      piStack_38 = (int *)param_1[1];
      param_1[1] = (int)&local_3c;
      if (param_1[5] == 0) {
        param_1[5] = (int)&local_3c;
      }
      else {
        *piStack_38 = (int)&local_3c;
      }
      piVar6 = local_34 + 1;
      uVar4 = 0;
      iVar5 = 2;
      local_34[0] = iVar3;
      FUN_0009df9e(param_1 + 8);
    }
    else {
      iVar5 = param_1[2];
      piVar6 = param_1 + 2;
      uVar4 = 1;
      FUN_0009df22(param_1 + 3,1);
    }
    FUN_0009e398(param_2);
    FUN_0009e61a(2,&local_40);
    if (local_40 == 1) {
      FUN_0009e61a(1,0);
    }
    do {
      uVar1 = FUN_0008ed38(piVar6,iVar5,iVar2,0,uVar4 ^ 1);
      if (*piVar6 != iVar5) {
        if (uVar1 == 4) {
          if (uVar4 != 0) {
            uVar1 = 0;
            goto LAB_0008c42a;
          }
          uVar1 = 0;
          goto LAB_0008c316;
        }
        break;
      }
    } while ((uVar1 & 0xfffffffb) == 0);
    if (uVar4 == 0) {
LAB_0008c316:
      iVar2 = FUN_0009df04(local_34,0,2);
      if (iVar2 == 0) {
        FUN_0009df3e(param_1 + 8);
        if ((int *)param_1[1] == &local_3c) {
          param_1[1] = (int)piStack_38;
        }
        else if (local_3c != 0) {
          *(int **)(local_3c + 4) = piStack_38;
        }
        if ((int *)param_1[5] == &local_3c) {
          param_1[5] = local_3c;
        }
        else if (piStack_38 != (int *)0x0) {
          *piStack_38 = local_3c;
        }
        FUN_0009df9e(param_1 + 8);
        if ((piStack_2c != (int *)0x0) && (iVar3 = FUN_0009df22(piStack_2c,0xffffffff), iVar3 == 1))
        {
          FUN_0009df72(piStack_2c,1);
        }
      }
      else {
        FUN_0009df3e(local_34 + 1);
      }
    }
    else {
      if ((uVar1 == 0x7d) && (param_1[2] != iVar5)) {
        uVar1 = 0;
      }
LAB_0008c42a:
      iVar2 = FUN_0009df22(param_1 + 3,0xffffffff);
      if (iVar2 == -0x7fffffff) {
        FUN_0009df72(param_1 + 3,0);
      }
      iVar2 = 0;
    }
    uVar4 = FUN_0009e05c(param_2);
    if (uVar4 != 0) {
      uVar1 = uVar4;
    }
    if (iVar2 != 0) {
      if (piStack_38 == (int *)0x0) {
        FUN_0009df22(param_2 + 2,1);
      }
      if (local_3c == 0) {
        FUN_0009df22(param_2 + 2,0xffffffff);
      }
      else {
        uVar4 = *param_2;
        DataMemoryBarrier(0x1b);
        *(undefined4 *)(local_3c + 0xc) = 0;
        DataMemoryBarrier(0x1b);
        if ((uVar4 & 0x80) == 0) {
          software_interrupt(0);
          if (local_3c == -0x32) {
            software_interrupt(0);
          }
        }
        else {
          FUN_0009df72(local_3c + 0xc,1);
        }
      }
      if (uVar1 == 0x7d) {
        uVar1 = 0;
      }
    }
    FUN_0009e61a(local_40,0);
    if (uVar1 == 0x7d) {
      thunk_FUN_0009e692();
      FUN_0009e61a(1,0);
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
