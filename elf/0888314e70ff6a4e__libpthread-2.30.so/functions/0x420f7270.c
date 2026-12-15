// 功能：实现 pthread_getattr_np：处理相关业务逻辑；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420fdabc、fopen，使用字符串 "__rlimit_resource"，并访问全局量 LAB_420f72a0，根据条件分支处理。
// 名称：pthread_getattr_np
// 地址：0x420f7270
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pthread_getattr_np(pthread_t __th,pthread_attr_t *__attr)

{
  int iVar1;
  cpu_set_t *__cpuset;
  FILE *__stream;
  __ssize_t _Var2;
  pthread_t pVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  cpu_set_t *__ptr;
  bool bVar12;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *local_40;
  char *pcStack_3c;
  uint local_38;
  uint local_34;
  rlimit local_30;

  piVar8 = (int *)(__th + 0x214);
  do {
    ExclusiveAccess(piVar8);
    bVar12 = *piVar8 == 0;
    if (!bVar12) goto LAB_420f72a0;
    bVar12 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar12);
  *piVar8 = 1;
  DataMemoryBarrier(0x1b);
  bVar12 = true;
LAB_420f72a0:
  if (!bVar12) {
    FUN_420fdabc(piVar8);
  }
  __attr->__align = *(long *)(__th + 0x224);
  uVar9 = *(uint *)(__th + 0x88);
  pVar3 = *(pthread_t *)(__th + 0x21c);
  uVar4 = *(undefined4 *)(__th + 0x2ac);
  *(undefined4 *)(__attr->__size + 4) = *(undefined4 *)(__th + 0x228);
  *(uint *)(__attr->__size + 8) = uVar9;
  if (pVar3 == __th) {
    *(uint *)((int)__attr + 8) = uVar9 | 1;
  }
  iVar10 = *(int *)(__th + 0x2a0);
  *(undefined4 *)(__attr->__size + 0xc) = uVar4;
  if (iVar10 == 0) {
    __stream = fopen("/proc/self/maps","rce");
    if (__stream == (FILE *)0x0) {
      piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar10 = *piVar6;
    }
    else {
      iVar1 = getrlimit(RLIMIT_STACK,&local_30);
      uVar9 = __libc_stack_end;
      iVar10 = _strlen;
      if (iVar1 == 0) {
        uVar11 = __stream->_flags;
        __stream->_flags = uVar11 | 0x8000;
        local_40 = (char *)0x0;
        pcStack_3c = local_40;
        if ((uVar11 & 0x10) == 0) {
          uVar11 = 0;
          do {
            _Var2 = __getdelim(&local_40,(size_t *)&pcStack_3c,10,__stream);
            if (_Var2 < 1) break;
            iVar1 = __isoc99_sscanf(local_40,"%x-%x",&local_38,&local_34);
            if (iVar1 == 2) {
              if (__libc_stack_end < local_38) {
                uVar11 = local_34;
              }
              else {
                if (__libc_stack_end < local_34) {
                  uVar7 = -iVar10;
                  iVar10 = (uVar9 & uVar7) + iVar10;
                  *(int *)((int)__attr + 0x10) = iVar10;
                  uVar7 = (local_30.rlim_cur + iVar10) - local_34 & uVar7;
                  uVar9 = iVar10 - uVar11;
                  if (uVar7 <= iVar10 - uVar11) {
                    uVar9 = uVar7;
                  }
                  *(uint *)((int)__attr + 0x14) = uVar9;
                  iVar10 = 0;
                  goto LAB_420f7454;
                }
                uVar11 = local_34;
              }
            }
          } while (-1 < __stream->_flags << 0x1b);
        }
        iVar10 = 2;
LAB_420f7454:
        free(local_40);
      }
      else {
        piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        iVar10 = *piVar6;
      }
      fclose(__stream);
    }
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
    if (iVar10 != 0) goto LAB_420f732a;
  }
  else {
    iVar5 = *(int *)(__th + 0x2a4);
    iVar1 = *(int *)(__th + 0x2a8);
    *(int *)((int)__attr + 0x10) = iVar10 + iVar5;
    *(int *)((int)__attr + 0x14) = iVar5 - iVar1;
    *(uint *)((int)__attr + 8) = *(uint *)((int)__attr + 8) | 8;
  }
  uVar9 = 0x10;
  __ptr = (cpu_set_t *)0x0;
  do {
    uVar9 = uVar9 << 1;
    __cpuset = realloc(__ptr,uVar9);
    if (__cpuset == (cpu_set_t *)0x0) {
      iVar10 = 0xc;
      free(__ptr);
      goto LAB_420f732a;
    }
    iVar10 = pthread_getaffinity_np(__th,uVar9,__cpuset);
    __ptr = __cpuset;
  } while (uVar9 < 0x100000 && iVar10 == 0x16);
  if (iVar10 == 0) {
    *(cpu_set_t **)((int)__attr + 0x18) = __cpuset;
    *(uint *)((int)__attr + 0x1c) = uVar9;
  }
  else {
    free(__cpuset);
    if (iVar10 == 0x26) {
      __attr->__size[0x18] = '\0';
      __attr->__size[0x19] = '\0';
      __attr->__size[0x1a] = '\0';
      __attr->__size[0x1b] = '\0';
      __attr->__size[0x1c] = '\0';
      __attr->__size[0x1d] = '\0';
      __attr->__size[0x1e] = '\0';
      __attr->__size[0x1f] = '\0';
      iVar10 = 0;
    }
  }
LAB_420f732a:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar8);
    iVar1 = *piVar8;
    bVar12 = (bool)hasExclusiveAccess(piVar8);
  } while (!bVar12);
  *piVar8 = 0;
  if (iVar1 < 2) {
    return iVar10;
  }
  FUN_420ffc30(piVar8,0x81,1);
  return iVar10;
}
