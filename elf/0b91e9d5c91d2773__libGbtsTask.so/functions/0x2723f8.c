// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002723f8
// 地址：0x2723f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002723f8(undefined4 *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = __stack_chk_guard;
  piVar5 = (int *)*param_1;
  if (piVar5 != (int *)0x0) {
    iVar3 = 0;
    bVar1 = true;
    piVar4 = piVar5;
    do {
      if (param_2 == iVar3 || param_2 == 4) {
        CsrPmemFree(*piVar4);
        *(undefined1 *)piVar4 = 0;
        *(undefined1 *)((int)piVar4 + 1) = 0;
        *(undefined1 *)((int)piVar4 + 2) = 0;
        *(undefined1 *)((int)piVar4 + 3) = 0;
        *(undefined1 *)(piVar4 + 1) = 0;
        *(undefined1 *)((int)piVar4 + 5) = 0;
        *(undefined1 *)((int)piVar4 + 6) = 0;
        *(undefined1 *)((int)piVar4 + 7) = 0;
      }
      iVar3 = iVar3 + 1;
      if (*piVar4 != 0) {
        bVar1 = false;
      }
      piVar4 = piVar4 + 2;
    } while (iVar3 != 4);
    if (bVar1) {
      CsrPmemFree(piVar5);
      *param_1 = 0;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
