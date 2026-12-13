// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：__res_state
// 地址：0x420fecd0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __res_state(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *puVar1;
}
