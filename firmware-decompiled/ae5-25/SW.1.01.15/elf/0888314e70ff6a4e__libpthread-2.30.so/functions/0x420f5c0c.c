// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_420f5c0c
// 地址：0x420f5c0c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f5c0c(int param_1)

{
  void *__ptr;
  uint *puVar1;
  uint uVar2;
  bool bVar3;

  puVar1 = (uint *)(param_1 + 0x84);
  do {
    uVar2 = *(uint *)(param_1 + 0x84);
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420f5c32;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 | 0x20;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f5c32:
    if (bVar3) {
      if ((uVar2 & 0x20) != 0) {
        return;
      }
      __ptr = *(void **)(param_1 + 0x2b0);
      if (__ptr != (void *)0x0) {
        *(undefined4 *)(param_1 + 0x2b0) = 0;
        free(__ptr);
      }
      FUN_420f52b0(param_1);
      return;
    }
  } while( true );
}
