// 功能：功能未能确认；可见对 coprocessor_movefromRt、abort 的调用。
// 名称：__pthread_unwind
// 地址：0x420fd92c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_unwind(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined8 *)(iVar1 + -0x278) = 0;
  *(undefined **)(iVar1 + -0x270) = &DAT_420fd91d;
  FUN_420fef70(iVar1 + -0x278,0x420fd869,param_1,&DAT_420fd91d,param_4);
                    /* WARNING: Subroutine does not return */
  abort();
}
