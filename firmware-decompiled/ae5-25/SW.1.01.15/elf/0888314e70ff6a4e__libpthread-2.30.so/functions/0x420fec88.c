// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：sigaction
// 地址：0x420fec88
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sigaction(int __sig,sigaction *__act,sigaction *__oact)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__sig - 1U < 0x40) && (1 < __sig - 0x20U)) {
    iVar1 = FUN_420febb8();
    return iVar1;
  }
  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar2 = 0x16;
  return -1;
}
