// 功能：实现 reallocarray：处理相关业务逻辑；调用 realloc、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：reallocarray
// 地址：0x41dc93bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * reallocarray(void *param_1,uint param_2,uint param_3)

{
  void *pvVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20) == 0) {
    pvVar1 = realloc(param_1,(size_t)((ulonglong)param_2 * (ulonglong)param_3));
    return pvVar1;
  }
  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar2) = 0xc;
  return (void *)0x0;
}
