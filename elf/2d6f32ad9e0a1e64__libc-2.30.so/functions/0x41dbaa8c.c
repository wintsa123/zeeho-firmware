// 功能：实现 putwc：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbaabe、LAB_41dbaae0，根据条件分支处理，包含循环遍历。
// 名称：putwc
// 地址：0x41dbaa8c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wint_t putwc(wchar_t __wc,__FILE *__stream)

{
  int *piVar1;
  wchar_t *pwVar2;
  void *pvVar3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar4 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar5 = *piVar1 == 0;
        if (!bVar5) goto LAB_41dbaabe;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_41dbaabe:
      if (!bVar5) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar4 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  pvVar3 = __stream->__pad2;
  if (pvVar3 != (void *)0x0) {
    pwVar2 = *(wchar_t **)((int)pvVar3 + 0x10);
    if (pwVar2 < *(wchar_t **)((int)pvVar3 + 0x14)) {
      *(wchar_t **)((int)pvVar3 + 0x10) = pwVar2 + 1;
      *pwVar2 = __wc;
      goto LAB_41dbaae0;
    }
  }
  __wc = __woverflow(__stream,__wc);
LAB_41dbaae0:
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar4 = piVar1[1];
    piVar1[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar4 = *piVar1;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 0;
      if (1 < iVar4) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return __wc;
}
