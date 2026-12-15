// 功能：实现 CsrBtSdUtilDLCleanAll：清理、释放相关资源或注销对象；调用 __stack_chk_fail、FUN_001922b8，操作全局量 LAB_001931ee，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdUtilDLCleanAll
// 地址：0x1931d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilDLCleanAll(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  piVar1 = *(int **)(param_1 + 0x14);
  do {
    while( true ) {
      if (piVar1 == (int *)0x0) {
        if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      piVar4 = (int *)*piVar1;
      if (((piVar1[9] == 0) && ((piVar1[8] != 0) < (piVar1[10] == 0))) &&
         (*(short *)(piVar1 + 0x35) == 0)) break;
      uVar3 = piVar1[6];
LAB_001931ee:
      piVar1[6] = uVar3 & 0xfffffb8e;
      piVar1 = piVar4;
    }
    uVar3 = piVar1[6];
    if (((uVar3 & 2) != 0) || ((int *)*(int *)(param_1 + 0x10) == piVar1)) goto LAB_001931ee;
    FUN_001922b8(param_1);
    piVar1 = piVar4;
  } while( true );
}
