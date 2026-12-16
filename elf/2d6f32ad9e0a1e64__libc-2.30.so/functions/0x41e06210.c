// 功能：实现 mmap64：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_41d88d10，根据条件分支处理，返回处理结果。
// 名称：mmap64
// 地址：0x41e06210
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * mmap64(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off64_t __offset)

{
  void *pvVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__offset & 0xfffU) != 0 || (__offset & 0xfffff00000000000U) != 0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return (void *)0xffffffff;
  }
  pvVar1 = (void *)FUN_41d88d10(__addr);
  if (pvVar1 < (void *)0xfffff001) {
    return pvVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(int *)((undefined *)0x8 + iVar2) = -(int)pvVar1;
  return (void *)0xffffffff;
}
