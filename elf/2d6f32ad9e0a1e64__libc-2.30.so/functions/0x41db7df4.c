// 功能：实现 fdopen：处理相关业务逻辑；调用 coprocessor_movefromRt、fcntl、malloc、FUN_41dc1cf4、FUN_41dc0820，操作全局量 LAB_41db7e56、DAT_41e5fe54，根据条件分支处理，包含循环遍历。
// 名称：fdopen
// 地址：0x41db7df4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

FILE * fdopen(int __fd,char *__modes)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  FILE *pFVar4;
  code *pcVar5;
  int iVar6;
  char *pcVar7;
  char **ppcVar8;
  undefined1 *puVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar12;

  cVar1 = *__modes;
  if (cVar1 == 'r') {
    uVar10 = 8;
  }
  else if (cVar1 == 'w') {
    uVar10 = 4;
  }
  else {
    if (cVar1 != 'a') {
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
      return (FILE *)0x0;
    }
    uVar10 = 0x1004;
  }
  pcVar7 = __modes + 4;
  bVar11 = false;
  do {
    __modes = __modes + 1;
    cVar1 = *__modes;
    if (cVar1 == '+') {
      uVar10 = uVar10 & 0x1000;
      break;
    }
    if (cVar1 == 'm') {
      bVar11 = true;
    }
    else if (cVar1 == '\0') break;
  } while (__modes != pcVar7);
  uVar3 = fcntl(__fd,3);
  if (uVar3 == 0xffffffff) {
    return (FILE *)0x0;
  }
  if ((uVar3 & 3) == 0) {
    iVar6 = uVar10 << 0x1c;
  }
  else {
    if ((uVar3 & 3) != 1) goto LAB_41db7e56;
    iVar6 = uVar10 << 0x1d;
  }
  if (-1 < iVar6) {
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
    return (FILE *)0x0;
  }
LAB_41db7e56:
  bVar2 = false;
  if ((uVar10 & 0x1000) != 0) {
    if ((int)(uVar3 << 0x15) < 0) {
      bVar2 = false;
    }
    else {
      iVar6 = fcntl(__fd,4,uVar3 | 0x400);
      if (iVar6 == -1) {
        return (FILE *)0x0;
      }
      bVar2 = true;
    }
  }
  pFVar4 = malloc(0x140);
  if (pFVar4 != (FILE *)0x0) {
    pFVar4->_lock = &pFVar4[1]._IO_read_end;
    ppcVar8 = &pFVar4[1]._IO_write_ptr;
    if (bVar11) {
      if ((uVar10 & 8) == 0) {
        FUN_41dc1cf4(pFVar4,0,0,ppcVar8,_IO_wfile_jumps);
        puVar9 = _IO_file_jumps;
      }
      else {
        FUN_41dc1cf4(pFVar4,0,0,ppcVar8,&DAT_41e5fe54);
        puVar9 = &DAT_41e60148;
      }
    }
    else {
      FUN_41dc1cf4(pFVar4,0,0,ppcVar8,_IO_wfile_jumps);
      puVar9 = _IO_file_jumps;
    }
    pFVar4[1]._flags = (int)puVar9;
    FUN_41dc0820(pFVar4);
    pFVar4->_fileno = __fd;
    pFVar4->_flags = pFVar4->_flags & 0xffffefb3U | uVar10;
    if (!bVar2) {
      return pFVar4;
    }
    if ((~uVar10 & 0x1004) != 0) {
      return pFVar4;
    }
    iVar6 = pFVar4[1]._flags;
    if (0x5e7 < iVar6 + 0xbe1a03f8U) {
      FUN_41dbf290();
    }
    pcVar5 = *(code **)(iVar6 + 0x40);
    lVar12 = (*pcVar5)(pFVar4,pcVar5,0,0,2);
    if (lVar12 != -1) {
      return pFVar4;
    }
    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*(int *)((undefined *)0x8 + iVar6) == 0x1d) {
      return pFVar4;
    }
  }
  return (FILE *)0x0;
}
