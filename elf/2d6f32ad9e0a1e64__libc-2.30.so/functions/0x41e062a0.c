// 功能：实现 mprotect：处理相关业务逻辑；调用 software_interrupt、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：mprotect
// 地址：0x41e062a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int mprotect(void *__addr,size_t __len,int __prot)

{
  int *piVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  software_interrupt(0);
  if (__addr < (void *)0xfffff000) {
    return (int)__addr;
  }
  piVar1 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar1 = -(int)__addr;
  return -1;
}
