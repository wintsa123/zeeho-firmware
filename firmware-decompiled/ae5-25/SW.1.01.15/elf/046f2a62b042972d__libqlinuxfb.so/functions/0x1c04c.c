// 功能：功能未能确认；通过 *piVar1 + 0x50 处的函数指针间接调用。
// 名称：FUN_0001c04c
// 地址：0x1c04c
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c04c(undefined4 param_1)

{
  int *piVar1;

  piVar1 = (int *)FUN_0001c028();
                    /* WARNING: Could not recover jumptable at 0x0001c05e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x50))(piVar1,param_1);
  return;
}
