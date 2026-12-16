// 功能：实现 socketpair：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：socketpair
// 地址：0x41e093e0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int socketpair(int __domain,int __type,int __protocol,int *__fds)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if ((uint)__domain < 0xfffff000) {
    return __domain;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -__domain;
  return -1;
}
