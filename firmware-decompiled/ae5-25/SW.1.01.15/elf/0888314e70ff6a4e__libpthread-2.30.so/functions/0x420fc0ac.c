// 功能：实现 pthread_key_create：初始化、分配或创建对象并建立所需关联；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_421122d8、LAB_420fc0ee，根据条件分支处理，包含循环遍历。
// 名称：pthread_key_create
// 地址：0x420fc0ac
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_key_create(pthread_key_t *__key,__destr_function *__destr_function)

{
  uint uVar1;
  pthread_key_t pVar2;
  uint *puVar3;
  bool bVar4;

  pVar2 = 0;
  do {
    uVar1 = (&DAT_421122d8)[pVar2 * 2];
    puVar3 = &DAT_421122d8 + pVar2 * 2;
    if (((uint)(uVar1 != 0xfffffffe) & ~uVar1) != 0) {
      do {
        ExclusiveAccess(puVar3);
        bVar4 = *puVar3 == uVar1;
        if (!bVar4) goto LAB_420fc0ee;
        bVar4 = (bool)hasExclusiveAccess(puVar3);
      } while (!bVar4);
      *puVar3 = uVar1 + 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420fc0ee:
      if (bVar4) {
        (&DAT_421122dc)[pVar2 * 2] = __destr_function;
        *__key = pVar2;
        return 0;
      }
    }
    pVar2 = pVar2 + 1;
    if (pVar2 == 0x400) {
      return 0xb;
    }
  } while( true );
}
