// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、__assert_fail、memmove、FUN_00019fd8，使用字符串 "thr && thr->dev"，根据条件分支处理。
// 名称：FUN_0002cfdc
// 地址：0x2cfdc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002cfdc(int param_1,void *param_2,void *param_3,size_t param_4,int param_5,
                 undefined4 param_6)

{
  void *__dest;
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = *(int *)((undefined *)0x40 + iVar2);
  if ((iVar2 == 0) || (iVar1 = *(int *)(iVar2 + 4), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("thr && thr->dev",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-mem.c"
                  ,0xa4,"memcpy_tofrom_device");
  }
  if (*(int *)(iVar1 + 4) << 0x1f < 0) {
    if (param_1 == 0) {
      __dest = param_2;
    }
    else {
      __dest = param_3;
      param_3 = param_2;
    }
    memmove(__dest,param_3,param_4);
    return;
  }
  if (-2 < param_5) {
    (**(code **)(iVar1 + 0x84))(param_5);
    iVar1 = *(int *)(iVar2 + 4);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(iVar1 + 0x40))(*(undefined4 *)(iVar1 + 8),param_2,param_3);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x3c))(*(undefined4 *)(iVar1 + 8),param_3,param_2,param_4);
  }
  if (-2 < param_5) {
    (**(code **)(*(int *)(iVar2 + 4) + 0x84))(0xfffffffe);
  }
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("error in %s",param_6);
  }
  return;
}
