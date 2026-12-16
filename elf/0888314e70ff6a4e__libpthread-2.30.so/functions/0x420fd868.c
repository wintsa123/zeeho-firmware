// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、FUN_420fefbc、__libc_longjmp，操作全局量 LAB_420fd8ea、LAB_420fd8f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_420fd868
// 地址：0x420fd868
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_420fd868(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,uint *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  ppuVar5 = &__DT_PLTGOT;
  ppuVar4 = *(undefined ***)(iVar3 + -0x444);
  iVar6 = *(int *)(iVar3 + -0x220) + *(int *)(iVar3 + -0x21c);
  if (((param_2 & 0x10) == 0) &&
     (iVar2 = FUN_420fefbc(param_5),
     (uint)(iVar2 - iVar6) < (*param_6 ^ __pointer_chk_guard) - iVar6)) {
    if (ppuVar4 == (undefined **)0x0) {
      return 0;
    }
    ppuVar7 = (undefined **)param_6[0x43];
    iVar2 = FUN_420fefbc(param_5);
    if (ppuVar4 == ppuVar7) {
      return 0;
    }
    if ((uint)(iVar2 - iVar6) < (uint)((int)ppuVar4 - iVar6)) {
      return 0;
    }
    bVar1 = false;
  }
  else {
    if (ppuVar4 == (undefined **)0x0) goto LAB_420fd8ea;
    ppuVar7 = (undefined **)param_6[0x43];
    iVar2 = FUN_420fefbc(param_5);
    if (ppuVar4 == ppuVar7) goto LAB_420fd8ea;
    bVar1 = true;
  }
  while( true ) {
    ppuVar5 = (undefined **)ppuVar4[3];
    (*(code *)*ppuVar4)(ppuVar4[1]);
    if (ppuVar7 == ppuVar5) break;
    if ((!bVar1) && ((uint)(iVar2 - iVar6) < (uint)((int)ppuVar5 - iVar6))) goto LAB_420fd8f2;
    ppuVar4 = ppuVar5;
  }
  *(undefined ***)(iVar3 + -0x444) = ppuVar7;
  if (!bVar1) {
    return 0;
  }
LAB_420fd8ea:
  __libc_longjmp(param_6,1);
LAB_420fd8f2:
  *(undefined ***)(iVar3 + -0x444) = ppuVar5;
  return 0;
}
