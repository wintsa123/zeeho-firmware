// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail，使用字符串 "!thr->saved_bound_dev"，并访问全局量 DAT_000423e4，根据条件分支处理。
// 名称：FUN_0002cf24
// 地址：0x2cf24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002cf24(int param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x40 + iVar1);
  if (*(int *)(iVar1 + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!thr->saved_bound_dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-init.c"
                  ,0x29b,"goacc_save_and_set_bind");
  }
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(&DAT_000423e4 + param_1 * 4);
  return;
}
