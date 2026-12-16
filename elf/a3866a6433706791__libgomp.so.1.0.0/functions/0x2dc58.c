// 功能：实现 acc_copyout_async：处理相关业务逻辑；调用 block、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，使用字符串 "[%p,%d] is not mapped"，并访问全局量 LAB_0002d206，根据条件分支处理。
// 名称：acc_copyout_async
// 地址：0x2dc58
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d2a0) */
/* WARNING: Removing unreachable block (ram,0x0002d2a2) */

void acc_copyout_async(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_44;
  int iStack_40;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = *(int *)(*(int *)((undefined *)0x40 + iVar8) + 4);
  if ((*(uint *)(iVar8 + 4) & 1) == 0) {
    piVar10 = (int *)(iVar8 + 0x58);
    do {
      ExclusiveAccess(piVar10);
      bVar13 = *piVar10 == 0;
      if (!bVar13) goto LAB_0002d206;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002d206:
    if (!bVar13) {
      FUN_000258e4(piVar10);
    }
    iStack_40 = param_1 + param_2;
    iStack_44 = param_1;
    piVar1 = (int *)FUN_0002b7e8(iVar8 + 0x54,&iStack_44);
    if (piVar1 == (int *)0x0) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] is not mapped",param_1,param_2);
    }
    iVar2 = *piVar1;
    iVar4 = piVar1[1];
    piVar11 = (int *)piVar1[2];
    iVar12 = piVar1[3];
    iVar7 = piVar11[2];
    if (param_2 != iVar4 - iVar2 || param_1 != iVar2) {
      FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("[%p,%d] surrounds2 [%p,+%d]",*piVar1,iVar4 - iVar2,param_1,param_2);
    }
    uVar3 = piVar1[4];
    if (uVar3 == 0xffffffff) {
      uVar3 = 0;
      piVar1[4] = 0;
      piVar1[5] = 0;
    }
    else {
      uVar9 = piVar1[5];
      if (uVar3 < uVar9) {
        FUN_0002cfc0(piVar10);
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("Dynamic reference counting assert fail\n");
      }
      if (uVar9 != 0) {
        uVar3 = uVar3 - 1;
        piVar1[4] = uVar3;
        piVar1[5] = uVar9 - 1;
      }
    }
    if (uVar3 == 0) {
      if ((*piVar11 == 2) && (piVar5 = *(int **)(iVar8 + 0x60), piVar5 != (int *)0x0)) {
        if (piVar11 == piVar5) {
          *(int *)(iVar8 + 0x60) = piVar11[5];
        }
        else {
          do {
            piVar6 = piVar5;
            piVar5 = (int *)piVar6[5];
            if (piVar5 == (int *)0x0) goto LAB_0002d2b6;
          } while (piVar11 != piVar5);
          piVar6[5] = piVar11[5];
        }
      }
LAB_0002d2b6:
      iVar2 = (param_1 + iVar12 + iVar7) - iVar2;
      if (param_3 < -1) {
        (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 8),param_1,iVar2,param_2);
      }
      else {
        (**(code **)(iVar8 + 0x84))();
        (**(code **)(iVar8 + 0x3c))(*(undefined4 *)(iVar8 + 8),param_1,iVar2,param_2);
        (**(code **)(iVar8 + 0x84))(0xfffffffe);
      }
      FUN_00029ab8(iVar8,piVar1);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar10);
      iVar8 = *piVar10;
      bVar13 = (bool)hasExclusiveAccess(piVar10);
    } while (!bVar13);
    *piVar10 = 0;
    if (iVar8 < 0) {
      FUN_00025a80(piVar10);
    }
  }
  return;
}
