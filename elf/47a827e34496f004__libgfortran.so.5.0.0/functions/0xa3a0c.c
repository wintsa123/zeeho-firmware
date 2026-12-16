// 功能：实现 _gfortran_idate_i8：中止执行流程或报告断言失败；调用 FUN_000a35b0、__assert_fail，使用字符串 "len >= 3"，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_idate_i8
// 地址：0xa3a0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_idate_i8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int local_24;
  int local_20;
  int local_1c;

  FUN_000a35b0(&local_24);
  if ((param_1[8] + 1) - param_1[7] < 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 3",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/intrinsics/date_and_time.c"
                  ,0x1b5,"idate_i8");
  }
  if (param_1[6] == 0) {
    iVar2 = 8;
  }
  else {
    iVar2 = param_1[6] << 3;
  }
  param_1 = (int *)*param_1;
  piVar1 = (int *)((int)param_1 + iVar2);
  *param_1 = local_24;
  param_1[1] = local_24 >> 0x1f;
  *piVar1 = local_20;
  piVar1[1] = local_20 >> 0x1f;
  *(int *)(iVar2 + (int)piVar1) = local_1c;
  ((int *)(iVar2 + (int)piVar1))[1] = local_1c >> 0x1f;
  return;
}
