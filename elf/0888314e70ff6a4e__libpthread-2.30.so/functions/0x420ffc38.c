// 功能：实现 __errno_location：处理相关业务逻辑；调用 coprocessor_movefromRt，返回处理结果。
// 名称：__errno_location
// 地址：0x420ffc38
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return piVar1;
}
