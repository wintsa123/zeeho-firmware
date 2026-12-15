// 功能：实现 sem_close：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、__twalk_r，操作全局量 DAT_42114310、LAB_420fcd54，根据条件分支处理，包含循环遍历。
// 名称：sem_close
// 地址：0x420fcd34
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_close(sem_t *__sem)

{
  void *__ptr;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  sem_t *local_18;
  void *local_14;

  do {
    ExclusiveAccess(0x42114310);
    bVar4 = DAT_42114310 == 0;
    if (!bVar4) goto LAB_420fcd54;
    bVar4 = (bool)hasExclusiveAccess(0x42114310);
  } while (!bVar4);
  DAT_42114310 = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_420fcd54:
  if (!bVar4) {
    FUN_420fdabc(&DAT_42114310);
  }
  iVar3 = 0;
  local_14 = (void *)0x0;
  local_18 = __sem;
  __twalk_r(DAT_42114370,&LAB_420fcd24_1,&local_18);
  __ptr = local_14;
  if (local_14 == (void *)0x0) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar3 = -1;
    *puVar1 = 0x16;
  }
  else {
    iVar2 = *(int *)((int)local_14 + 0xc) + -1;
    *(int *)((int)local_14 + 0xc) = iVar2;
    if (iVar2 == 0) {
      __tdelete(local_14,&DAT_42114370,&LAB_420fca04_1);
      iVar3 = munmap(*(void **)((int)__ptr + 0x10),0x10);
      free(__ptr);
    }
  }
  iVar2 = DAT_42114310;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x42114310);
    bVar4 = (bool)hasExclusiveAccess(0x42114310);
  } while (!bVar4);
  DAT_42114310 = 0;
  if (iVar2 < 2) {
    return iVar3;
  }
  FUN_420ffc30(&DAT_42114310,0x81,1);
  return iVar3;
}
