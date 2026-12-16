// 功能：实现 pthread_setcanceltype：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__pthread_unwind，操作全局量 LAB_420fc506、LAB_420fc548，根据条件分支处理，包含循环遍历。
// 名称：pthread_setcanceltype
// 地址：0x420fc4bc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int pthread_setcanceltype(int __type,int *__oldtype)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_1c;

  if (1 < (uint)__type) {
    return 0x16;
  }
  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  uVar3 = *(uint *)(iVar1 + -0x43c);
  do {
    if (__type == 1) {
      uVar4 = uVar3 | 2;
    }
    else {
      uVar4 = uVar3 & 0xfffffffd;
    }
    if (__oldtype != (int *)0x0) {
      *__oldtype = (uVar3 & 3) >> 1;
    }
    if (uVar3 == uVar4) {
      return 0;
    }
    do {
      ExclusiveAccess(puVar2);
      uVar5 = *puVar2;
      bVar6 = uVar5 == uVar3;
      if (!bVar6) goto LAB_420fc506;
      bVar6 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar6);
    *puVar2 = uVar4;
    DataMemoryBarrier(0x1b);
    bVar6 = true;
LAB_420fc506:
    local_1c = uVar3;
    if (!bVar6) {
      local_1c = uVar5;
    }
    if (uVar3 == local_1c) {
      if ((uVar4 & 0xffffffbb) != 10) {
        return 0;
      }
      *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
      do {
        do {
          ExclusiveAccess(puVar2);
          bVar6 = *puVar2 == *puVar2;
          if (!bVar6) goto LAB_420fc548;
          bVar6 = (bool)hasExclusiveAccess(puVar2);
        } while (!bVar6);
        *puVar2 = *puVar2 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fc548:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
        }
      } while( true );
    }
    uVar3 = local_1c;
  } while( true );
}
