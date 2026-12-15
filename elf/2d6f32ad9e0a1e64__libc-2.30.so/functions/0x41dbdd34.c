// 功能：实现 pclose：处理相关业务逻辑；调用 _IO_un_link、_IO_file_close_it、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_41db7c46、LAB_41db7c7c，根据条件分支处理，包含循环遍历。
// 名称：pclose
// 地址：0x41dbdd34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pclose(FILE *__stream)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  bool bVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = __stream->_flags;
  if ((int)(uVar2 << 0x12) < 0) {
    _IO_un_link();
    uVar2 = __stream->_flags;
    if (-1 < (int)(uVar2 << 0x10)) goto LAB_41db7c46;
LAB_41db7c7c:
    if ((int)(uVar2 << 0x12) < 0) {
      iVar5 = _IO_file_close_it(__stream);
      uVar4 = __stream->_flags & 0x8000;
      goto LAB_41db7c8a;
    }
    uVar4 = uVar2 & 0x8000;
  }
  else {
    uVar4 = uVar2 & 0x8000;
    if (uVar4 == 0) {
LAB_41db7c46:
      piVar1 = __stream->_lock;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar5 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar7 = *piVar1 == 0;
          if (!bVar7) goto LAB_41db7c6c;
          bVar7 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar7);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar7 = true;
LAB_41db7c6c:
        if (!bVar7) {
          FUN_41dc3328();
        }
        piVar1 = __stream->_lock;
        uVar2 = __stream->_flags;
        piVar1[2] = iVar5 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
      goto LAB_41db7c7c;
    }
  }
  iVar5 = (int)(uVar2 << 0x1a) >> 0x1f;
LAB_41db7c8a:
  if (uVar4 == 0) {
    piVar1 = __stream->_lock;
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar3 = *piVar1;
        bVar7 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar7);
      *piVar1 = 0;
      if (1 < iVar3) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  iVar3 = __stream[1]._flags;
  if (0x5e7 < iVar3 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  (**(code **)(iVar3 + 8))(__stream,0);
  if (__stream->_mode < 1) {
    if (__stream->_IO_save_base != (char *)0x0) {
      _IO_free_backup_area(__stream);
    }
  }
  else {
    pvVar6 = __stream->__pad1;
    do {
      ExclusiveAccess(0x41e644a0);
      bVar7 = DAT_41e644a0 == 0;
      if (!bVar7) goto LAB_41db7cd6;
      bVar7 = (bool)hasExclusiveAccess(0x41e644a0);
    } while (!bVar7);
    DAT_41e644a0 = 1;
    DataMemoryBarrier(0x1b);
    bVar7 = true;
LAB_41db7cd6:
    if (!bVar7) {
      FUN_41dc3328();
    }
    FUN_41d89724(*(undefined4 *)((int)pvVar6 + 4));
    FUN_41d89724(*(undefined4 *)((int)pvVar6 + 0x2c));
    iVar3 = DAT_41e644a0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e644a0);
      bVar7 = (bool)hasExclusiveAccess(0x41e644a0);
    } while (!bVar7);
    DAT_41e644a0 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(&DAT_41e644a0,0x81,1);
    }
  }
  if (__stream != (FILE *)_IO_2_1_stderr_ &&
      (__stream != (FILE *)_IO_2_1_stdin_ && __stream != (FILE *)_IO_2_1_stdout_)) {
    free(__stream);
  }
  return iVar5;
}
