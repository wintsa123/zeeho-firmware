// 功能：实现 tcgetsid：处理相关业务逻辑；调用 coprocessor_movefromRt、ioctl、tcgetpgrp、getsid，操作全局量 DAT_41e63300，根据条件分支处理，返回处理结果。
// 名称：tcgetsid
// 地址：0x41e0312c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__pid_t tcgetsid(int __fd)

{
  int iVar1;
  __pid_t _Var2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  __pid_t local_1c [2];

  if (DAT_41e63300 == 0) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar4 = *(undefined4 *)((undefined *)0x8 + iVar3);
    iVar1 = ioctl(__fd,0x5429,local_1c);
    if (-1 < iVar1) {
      return local_1c[0];
    }
    if (*(int *)((undefined *)0x8 + iVar3) != 0x16) {
      return -1;
    }
    DAT_41e63300 = 1;
    *(undefined4 *)((undefined *)0x8 + iVar3) = uVar4;
  }
  _Var2 = tcgetpgrp(__fd);
  if (_Var2 == -1) {
    return -1;
  }
  _Var2 = getsid(_Var2);
  if (_Var2 == -1) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar1) != 3) {
      return -1;
    }
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x19;
  }
  return _Var2;
}
