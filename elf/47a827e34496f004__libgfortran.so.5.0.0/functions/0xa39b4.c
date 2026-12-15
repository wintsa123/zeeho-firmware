// 功能：实现 _gfortran_idate_i4：中止执行流程或报告断言失败；调用 FUN_000a35b0、__assert_fail，使用字符串 "len >= 3"，根据条件分支处理。
// 名称：_gfortran_idate_i4
// 地址：0xa39b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_idate_i4(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_000a35b0(&local_14);
  if ((param_1[8] + 1) - param_1[7] < 3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("len >= 3",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgfortran/intrinsics/date_and_time.c"
                  ,0x19b,"idate_i4");
  }
  if (param_1[6] == 0) {
    iVar2 = 4;
  }
  else {
    iVar2 = param_1[6] << 2;
  }
  puVar1 = (undefined4 *)*param_1;
  *puVar1 = local_14;
  *(undefined4 *)((int)puVar1 + iVar2) = local_10;
  *(undefined4 *)((int)puVar1 + iVar2 * 2) = local_c;
  return;
}
