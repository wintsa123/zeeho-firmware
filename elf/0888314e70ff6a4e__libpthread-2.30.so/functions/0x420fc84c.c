// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __fxstat64、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc，操作全局量 LAB_420fc918、DAT_42114310，根据条件分支处理，包含循环遍历。
// 名称：FUN_420fc84c
// 地址：0x420fc84c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_420fc84c(void *param_1,size_t param_2,int param_3,void *param_4)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  __dev_t *__ptr;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int iStack_90;
  __off_t _Stack_8c;
  stat64 local_88;

  iVar3 = __fxstat64(3,param_3,&local_88);
  if (iVar3 != 0) {
    pvVar5 = (void *)0x0;
    if (param_4 == (void *)0x0 || 0xfffffffc < (int)param_4 - 1U && param_4 != (void *)0xfffffffe) {
      return (void *)0x0;
    }
    goto LAB_420fc918;
  }
  do {
    ExclusiveAccess(0x42114310);
    bVar8 = DAT_42114310 == 0;
    if (!bVar8) goto LAB_420fc884;
    bVar8 = (bool)hasExclusiveAccess(0x42114310);
  } while (!bVar8);
  DAT_42114310 = 1;
  DataMemoryBarrier(0x1b);
  bVar8 = true;
LAB_420fc884:
  if (!bVar8) {
    FUN_420fdabc();
  }
  iVar3 = -(param_2 + 0x1f & 0xfffffff8);
  memcpy((void *)((int)&local_88 + iVar3 + 0x14),param_1,param_2);
  uVar7 = (undefined4)local_88.st_ino;
  *(__dev_t *)((int)&local_88 + iVar3) = local_88.st_dev;
  *(undefined4 *)((int)&local_88 + iVar3 + 8) = uVar7;
  piVar4 = (int *)__tfind((__dev_t *)((int)&local_88 + iVar3),&DAT_42114370,&LAB_420fca04_1);
  if (piVar4 == (int *)0x0) {
    __ptr = malloc(param_2 + 0x18);
    pvVar2 = (void *)0x0;
    if (__ptr == (__dev_t *)0x0) goto LAB_420fc8cc;
    pvVar5 = param_4;
    if (param_4 == (void *)0x0) {
      *(undefined4 *)((int)&_Stack_8c + iVar3) = 0;
      *(int *)((int)&iStack_90 + iVar3) = param_3;
      pvVar5 = mmap((void *)0x0,0x10,3,1,*(int *)((int)&iStack_90 + iVar3),
                    *(__off_t *)((int)&_Stack_8c + iVar3));
    }
    *(undefined4 *)((int)__ptr + 0xc) = 1;
    *(void **)(__ptr + 2) = pvVar5;
    *(undefined4 *)(__ptr + 1) = (undefined4)local_88.st_ino;
    *__ptr = local_88.st_dev;
    memcpy((void *)((int)__ptr + 0x14),param_1,param_2);
    param_4 = pvVar5;
    if ((pvVar5 == (void *)0xffffffff) ||
       (iVar3 = __tsearch(__ptr,&DAT_42114370,&LAB_420fca04_1), iVar3 == 0)) {
      free(__ptr);
      goto LAB_420fc8cc;
    }
    bVar8 = false;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42114310);
      bVar1 = (bool)hasExclusiveAccess(0x42114310);
    } while (!bVar1);
    if (DAT_42114310 < 2) {
      DAT_42114310 = 0;
      return pvVar5;
    }
LAB_420fc9a2:
    DAT_42114310 = 0;
    FUN_420ffc30(&DAT_42114310,0x81,1,0);
  }
  else {
    iVar3 = *piVar4;
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + 1;
    pvVar2 = *(void **)(iVar3 + 0x10);
LAB_420fc8cc:
    pvVar5 = pvVar2;
    iVar3 = DAT_42114310;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42114310);
      bVar8 = (bool)hasExclusiveAccess(0x42114310);
    } while (!bVar8);
    DAT_42114310 = 0;
    bVar8 = ((int)param_4 - 1U < 0xfffffffd || param_4 == (void *)0xfffffffe) && param_4 != pvVar5;
    if (1 < iVar3) goto LAB_420fc9a2;
  }
  if (!bVar8) {
    return pvVar5;
  }
LAB_420fc918:
  puVar6 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar7 = *puVar6;
  munmap(param_4,0x10);
  *puVar6 = uVar7;
  return pvVar5;
}
