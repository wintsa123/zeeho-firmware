// 功能：实现 sem_trywait：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fd11a，根据条件分支处理，包含循环遍历。
// 名称：sem_trywait
// 地址：0x420fd100
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_trywait(sem_t *__sem)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = __sem->__align;
  do {
    if (uVar3 >> 1 == 0) {
      puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar2 = 0xb;
      return -1;
    }
    do {
      ExclusiveAccess(__sem);
      uVar1 = __sem->__align;
      if (uVar1 != uVar3) goto LAB_420fd11a;
      bVar4 = (bool)hasExclusiveAccess(__sem);
    } while (!bVar4);
    __sem->__align = uVar3 - 2;
    DataMemoryBarrier(0x1b);
LAB_420fd11a:
    bVar4 = uVar3 == uVar1;
    uVar3 = uVar1;
    if (bVar4) {
      return 0;
    }
  } while( true );
}
