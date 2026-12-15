// 功能：实现 __libc_allocate_once_slow：初始化、分配或创建对象并建立所需关联；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、free，操作全局量 LAB_41e082dc，根据条件分支处理，包含循环遍历。
// 名称：__libc_allocate_once_slow
// 地址：0x41e082b8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * __libc_allocate_once_slow(int *param_1,code *param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  void *__ptr;
  int iVar2;
  void *pvVar3;

  __ptr = (void *)(*param_2)(param_4);
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  do {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(param_1);
      iVar2 = *param_1;
      if (iVar2 != 0) goto LAB_41e082dc;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = (int)__ptr;
LAB_41e082dc:
    if (iVar2 == 0) {
      return __ptr;
    }
    pvVar3 = (void *)*param_1;
    DataMemoryBarrier(0x1b);
    if (pvVar3 != (void *)0x0) {
      if (param_3 == (code *)0x0) {
        free(__ptr);
        return pvVar3;
      }
      (*param_3)(param_4);
      return pvVar3;
    }
  } while( true );
}
