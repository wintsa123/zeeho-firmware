// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、GFC_DESCRIPTOR_RANK、_gfortran_size0、_gfortran_runtime_error，使用字符串 "GFC_DESCRIPTOR_RANK(a) == GFC_DESCRIPTOR_RANK…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00022560
// 地址：0x22560
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00022560(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if ((int)*(char *)(param_1 + 0x10) != *(char *)(param_2 + 0x10) + -1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GFC_DESCRIPTOR_RANK(a) == GFC_DESCRIPTOR_RANK(b) - 1",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/runtime/bounds.c"
                  ,0x9f,"bounds_reduced_extents");
  }
  iVar2 = _gfortran_size0();
  iVar3 = _gfortran_size0(param_2);
  if (iVar3 == 0) {
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect size in %s of %s intrinsic: should not be zero-sized",param_4,param_5);
    }
  }
  else {
    if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      _gfortran_runtime_error
                ("Incorrect size of %s of %s intrinsic: should be zero-sized",param_4,param_5);
    }
    pcVar1 = (char *)(param_2 + 0x10);
    if (0 < *pcVar1) {
      iVar3 = 0;
      iVar2 = iVar3;
      do {
        if (param_3 != iVar2) {
          iVar4 = iVar3 * 0xc + param_1;
          iVar5 = (*(int *)(param_2 + 0x20) + 1) - *(int *)(param_2 + 0x1c);
          iVar4 = (*(int *)(iVar4 + 0x20) + 1) - *(int *)(iVar4 + 0x1c);
          if (iVar4 != iVar5) {
                    /* WARNING: Subroutine does not return */
            _gfortran_runtime_error
                      ("Incorrect extent in %s of %s intrinsic in dimension %ld: is %ld, should be %ld"
                       ,param_4,param_5,iVar3 + 1,iVar4,iVar5);
          }
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar2 + 1;
        param_2 = param_2 + 0xc;
      } while (iVar2 != *pcVar1);
      return;
    }
  }
  return;
}
