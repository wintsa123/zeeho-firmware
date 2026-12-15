// 功能：实现 thrd_sleep：执行同步、等待或加解锁操作；调用 coprocessor_movefromRt、FUN_41d88d10、FUN_41dc335c、FUN_41dc33cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：thrd_sleep
// 地址：0x41dc37fc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 thrd_sleep(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)(iVar3 + -0x4c0) == 0) {
    uVar1 = FUN_41d88d10();
  }
  else {
    uVar2 = FUN_41dc335c();
    uVar1 = FUN_41d88d10(param_1,param_2,extraout_r2,uVar2,param_4);
    FUN_41dc33cc(extraout_r3);
  }
  if (uVar1 < 0xfffff001) {
    uVar2 = 0;
  }
  else if (uVar1 == 0xfffffffc) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
