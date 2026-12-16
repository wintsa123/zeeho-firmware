// 功能：实现 freopen：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，使用字符串 "/proc/self/fd/"，并访问全局量 LAB_41dbd7bc，根据条件分支处理。
// 名称：freopen
// 地址：0x41dbd784
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * freopen(char *__filename,char *__modes,FILE *__stream)

{
  int *piVar1;
  int iVar2;
  FILE *pFVar3;
  undefined1 *puVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_a4 [28];
  stat64 sStack_88;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar7 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar9 = *piVar1 == 0;
        if (!bVar9) goto LAB_41dbd7bc;
        bVar9 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar9);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_41dbd7bc:
      if (!bVar9) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar7 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  iVar7 = __stream[1]._flags;
  if (0x5e7 < iVar7 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  (**(code **)(iVar7 + 0x30))(__stream);
  uVar6 = __stream->_flags;
  pFVar3 = (FILE *)0x0;
  if ((uVar6 & 0x2000) == 0) goto LAB_41dbd84a;
  iVar7 = __stream->_fileno;
  cVar8 = '\x01';
  if (__filename == (char *)0x0) {
    builtin_strncpy(local_a4,"/proc/self/fd/",0xf);
    puVar4 = (undefined1 *)FUN_41da3684(iVar7,local_a4 + 0xe,10,0);
    *puVar4 = 0;
    __lxstat64(3,local_a4,&sStack_88);
    __filename = (char *)0x0;
    if (cVar8 == '\0') {
      __filename = local_a4;
    }
  }
  __stream->_flags2 = __stream->_flags2 | 0x20;
  _IO_file_close_it(__stream);
  pvVar5 = __stream->__pad2;
  __stream[1]._flags = (int)_IO_file_jumps;
  if (pvVar5 != (void *)0x0) {
    *(undefined1 **)((int)pvVar5 + 0x90) = _IO_wfile_jumps;
  }
  iVar2 = _IO_file_fopen(__stream,__filename,__modes,1);
  if (iVar2 == 0) {
    __stream->_flags2 = __stream->_flags2 & 0xffffffdf;
LAB_41dbd86a:
    if (iVar7 != -1) {
      close(iVar7);
    }
  }
  else {
    pFVar3 = (FILE *)FUN_41db835c();
    __stream->_flags2 = __stream->_flags2 & 0xffffffdf;
    if (pFVar3 == (FILE *)0x0) goto LAB_41dbd86a;
    pFVar3->_mode = 0;
    if ((iVar7 == -1) || (pFVar3->_fileno == iVar7)) {
LAB_41dbd848:
      uVar6 = __stream->_flags;
      goto LAB_41dbd84a;
    }
    iVar2 = dup3(pFVar3->_fileno,iVar7,(pFVar3->_flags2 & 0x40U) << 0xd);
    if (iVar2 != -1) {
      close(pFVar3->_fileno);
      pFVar3->_fileno = iVar7;
      goto LAB_41dbd848;
    }
    _IO_file_close_it(pFVar3);
  }
  uVar6 = __stream->_flags;
  pFVar3 = (FILE *)0x0;
LAB_41dbd84a:
  if (-1 < (int)(uVar6 << 0x10)) {
    piVar1 = __stream->_lock;
    iVar7 = piVar1[1];
    piVar1[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar7 = *piVar1;
        bVar9 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar9);
      *piVar1 = 0;
      if (1 < iVar7) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return pFVar3;
}
