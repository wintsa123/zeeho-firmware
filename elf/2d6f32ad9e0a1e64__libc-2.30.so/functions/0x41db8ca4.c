// 功能：实现 getdelim：处理相关业务逻辑；调用 coprocessor_movefromRt、malloc、__underflow、memchr、realloc，操作全局量 LAB_41db8cc8、LAB_41db8e74，根据条件分支处理，包含循环遍历。
// 名称：getdelim
// 地址：0x41db8ca4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__ssize_t getdelim(char **__lineptr,size_t *__n,int __delimiter,FILE *__stream)

{
  char *pcVar1;
  char *pcVar2;
  void *pvVar3;
  int *piVar4;
  _IO_lock_t *p_Var5;
  uint __size;
  int iVar6;
  int iVar7;
  int iVar8;
  size_t __n_00;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__n == (size_t *)0x0 || __lineptr == (char **)0x0) {
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar7) = 0x16;
    return -1;
  }
  iVar7 = __stream->_flags;
  if (iVar7 << 0x10 < 0) {
    if (iVar7 << 0x1a < 0) {
      return -1;
    }
LAB_41db8cc8:
    if ((*__lineptr == (char *)0x0) || (*__n == 0)) {
      *__n = 0x78;
      pcVar1 = malloc(0x78);
      *__lineptr = pcVar1;
      if (pcVar1 == (char *)0x0) {
LAB_41db8e74:
        iVar7 = __stream->_flags;
        iVar8 = -1;
        goto LAB_41db8d98;
      }
    }
    pcVar1 = __stream->_IO_read_ptr;
    __n_00 = (int)__stream->_IO_read_end - (int)pcVar1;
    if ((int)__n_00 < 1) {
      iVar8 = __underflow(__stream);
      if (iVar8 != -1) {
        pcVar1 = __stream->_IO_read_ptr;
        __n_00 = (int)__stream->_IO_read_end - (int)pcVar1;
        goto LAB_41db8cf8;
      }
    }
    else {
LAB_41db8cf8:
      iVar7 = 0;
      while( true ) {
        pvVar3 = memchr(pcVar1,__delimiter,__n_00);
        if (pvVar3 != (void *)0x0) {
          __n_00 = (int)pvVar3 + (1 - (int)pcVar1);
        }
        if (0x7fffffff - iVar7 <= (int)__n_00) {
          iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          iVar8 = -1;
          iVar7 = __stream->_flags;
          *(undefined4 *)((undefined *)0x8 + iVar6) = 0x4b;
          goto LAB_41db8d98;
        }
        iVar8 = iVar7 + __n_00;
        uVar9 = iVar8 + 1;
        if (*__n < uVar9) {
          __size = *__n << 1;
          if (__size < uVar9) {
            __size = uVar9;
          }
          pcVar2 = realloc(*__lineptr,__size);
          if (pcVar2 == (char *)0x0) goto LAB_41db8e74;
          *__lineptr = pcVar2;
          pcVar1 = __stream->_IO_read_ptr;
          *__n = __size;
        }
        else {
          pcVar2 = *__lineptr;
        }
        memcpy(pcVar2 + iVar7,pcVar1,__n_00);
        __stream->_IO_read_ptr = __stream->_IO_read_ptr + __n_00;
        if ((pvVar3 != (void *)0x0) || (iVar7 = __underflow(__stream), iVar7 == -1)) break;
        pcVar1 = __stream->_IO_read_ptr;
        __n_00 = (int)__stream->_IO_read_end - (int)pcVar1;
        iVar7 = iVar8;
      }
      (*__lineptr)[iVar8] = '\0';
    }
    iVar7 = __stream->_flags;
  }
  else {
    piVar4 = __stream->_lock;
    iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar4[2] == iVar8 + -0x4c0) {
      piVar4[1] = piVar4[1] + 1;
      if (iVar7 << 0x1a < 0) {
        iVar8 = -1;
        goto LAB_41db8da0;
      }
      goto LAB_41db8cc8;
    }
    do {
      ExclusiveAccess(piVar4);
      bVar10 = *piVar4 == 0;
      if (!bVar10) goto LAB_41db8dd8;
      bVar10 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar10);
    *piVar4 = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_41db8dd8:
    if (!bVar10) {
      FUN_41dc3328();
    }
    p_Var5 = __stream->_lock;
    iVar7 = __stream->_flags;
    *(int *)((int)p_Var5 + 8) = iVar8 + -0x4c0;
    *(int *)((int)p_Var5 + 4) = *(int *)((int)p_Var5 + 4) + 1;
    if (-1 < iVar7 << 0x1a) goto LAB_41db8cc8;
    iVar8 = -1;
  }
LAB_41db8d98:
  if (iVar7 << 0x10 < 0) {
    return iVar8;
  }
  piVar4 = __stream->_lock;
LAB_41db8da0:
  iVar7 = piVar4[1];
  piVar4[1] = iVar7 + -1;
  if (iVar7 + -1 == 0) {
    piVar4[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar7 = *piVar4;
      bVar10 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar10);
    *piVar4 = 0;
    if (1 < iVar7) {
      FUN_41d88d10(piVar4,0x81,1);
    }
  }
  return iVar8;
}
