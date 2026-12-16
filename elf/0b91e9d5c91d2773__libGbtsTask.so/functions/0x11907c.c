// 功能：实现 filtersStartTimer：初始化、分配或创建对象并建立所需关联；调用 CsrTimeGet、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedTimerSet，使用字符串 "Periodic timer started, interval %i usec "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：filtersStartTimer
// 地址：0x11907c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersStartTimer(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = Av2Instance;
  piVar1 = (int *)(Av2Instance + 0xf8);
  *(undefined4 *)(Av2Instance + 0xfc) = param_1;
  if (*piVar1 == 0) {
    *(undefined4 *)(iVar4 + 0x100) = param_1;
    uVar3 = CsrTimeGet(0);
    *(undefined4 *)(iVar4 + 0x104) = uVar3;
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Periodic timer started, interval %i usec\n",
                          *(undefined4 *)(Av2Instance + 0x100));
    }
    iVar4 = Av2Instance;
    uVar3 = CsrSchedTimerSet(*(undefined4 *)(Av2Instance + 0x100),filtersTimerInterrupt,0);
    *(undefined4 *)(iVar4 + 0xf8) = uVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
