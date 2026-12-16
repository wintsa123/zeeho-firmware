// 功能：实现 returnL2capSmallestFlushTo：复制、移动或整理数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_001ac954，根据条件分支处理，包含循环遍历。
// 名称：returnL2capSmallestFlushTo
// 地址：0x1ac90c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnL2capSmallestFlushTo(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ushort uVar5;

  iVar2 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 0x5f8);
  if (piVar4 == (int *)0x0) {
    uVar5 = 0xffff;
  }
  else {
    uVar5 = 0xffff;
    do {
      while (((iVar3 = piVar4[3], iVar3 != 0 && (*(ushort *)(iVar3 + 0x46) < uVar5)) &&
             (iVar3 = CsrBtBdAddrEq(iVar3 + 0x38,param_2), iVar3 != 0))) {
        piVar1 = piVar4 + 3;
        piVar4 = (int *)*piVar4;
        uVar5 = *(ushort *)(*piVar1 + 0x46);
        if (piVar4 == (int *)0x0) goto LAB_001ac954;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
  }
LAB_001ac954:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
