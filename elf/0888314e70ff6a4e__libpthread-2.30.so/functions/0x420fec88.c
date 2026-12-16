// 功能：实现 sigaction：处理相关业务逻辑；调用 FUN_420febb8、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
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
