// 功能：启动 C 运行时并调用主函数。
// 名称：__libc_start_main
// 地址：0x41d88a54
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __libc_start_main(code *param_1,undefined4 param_2,undefined4 *param_3,code *param_4,
                      undefined4 param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __jmp_buf_tag _Stack_130;
  undefined4 local_28;
  undefined4 uStack_24;

  DAT_41e61688 = (uint)(_dl_starting_up == 0);
  if (param_6 != 0) {
    __cxa_atexit(param_6,0);
  }
  uVar5 = _rtld_global_ro & 2;
  if (uVar5 != 0) {
    (*_DAT_41e651a4)("\ninitialize program: %s\n\n",*param_3);
  }
  if (param_4 != (code *)0x0) {
    (*param_4)(param_2,param_3,environ);
  }
  iVar1 = _DAT_41e651c4;
  if (_DAT_41e651c4 != 0) {
    iVar4 = 0;
    iVar7 = _rtld_global + 0x260;
    iVar6 = _DAT_41e651c0;
    do {
      if (*(code **)(iVar6 + 0xc) != (code *)0x0) {
        (**(code **)(iVar6 + 0xc))(iVar7 + iVar4 * 8);
      }
      iVar4 = iVar4 + 1;
      iVar6 = *(int *)(iVar6 + 0x20);
    } while (iVar1 != iVar4);
  }
  if (uVar5 != 0) {
    (*_DAT_41e651a4)("\ntransferring control: %s\n\n",*param_3);
  }
  iVar1 = _setjmp(&_Stack_130);
  if (iVar1 == 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    local_28 = *(undefined4 *)(iVar1 + -0x440);
    uStack_24 = *(undefined4 *)(iVar1 + -0x444);
    *(__jmp_buf_tag **)(iVar1 + -0x440) = &_Stack_130;
    iVar1 = (*param_1)(param_2,param_3,environ);
  }
  else {
    (*(code *)(DAT_41e64670 ^ __pointer_chk_guard))();
    piVar2 = (int *)(DAT_41e64668 ^ __pointer_chk_guard);
    do {
      iVar1 = *piVar2;
      do {
        ExclusiveAccess(piVar2);
        bVar8 = *piVar2 == iVar1;
        if (!bVar8) goto LAB_41d88b38;
        bVar8 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar8);
      *piVar2 = iVar1 + -1;
      DataMemoryBarrier(0x1b);
      bVar8 = true;
LAB_41d88b38:
    } while (!bVar8);
    if (iVar1 != 1) {
      uVar3 = 0;
      do {
        FUN_41d88d10(uVar3);
        uVar3 = extraout_r3;
      } while( true );
    }
    iVar1 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar1);
}
