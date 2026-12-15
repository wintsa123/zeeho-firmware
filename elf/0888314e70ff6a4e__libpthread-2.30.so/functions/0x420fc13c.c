// 功能：实现 pthread_getspecific：处理相关业务逻辑；调用 coprocessor_movefromRt，操作全局量 DAT_421122d8，根据条件分支处理，返回处理结果。
// 名称：pthread_getspecific
// 地址：0x420fc13c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void * pthread_getspecific(pthread_key_t __key)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__key < 0x20) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    piVar3 = (int *)(iVar2 + __key * 8 + -0x434);
  }
  else {
    if (0x3ff < __key) {
      return (void *)0x0;
    }
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = *(int *)(iVar2 + (__key >> 5) * 4 + -0x334);
    if (iVar2 == 0) {
      return (void *)0x0;
    }
    piVar3 = (int *)(iVar2 + (__key & 0x1f) * 8);
  }
  pvVar1 = (void *)piVar3[1];
  if ((pvVar1 != (void *)0x0) && ((&DAT_421122d8)[__key * 2] != *piVar3)) {
    pvVar1 = (void *)0x0;
    piVar3[1] = 0;
  }
  return pvVar1;
}
