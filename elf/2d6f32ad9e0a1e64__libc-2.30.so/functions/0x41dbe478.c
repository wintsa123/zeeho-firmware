// 功能：实现 ftello：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbe4aa、LAB_41dbe54e，根据条件分支处理，包含循环遍历。
// 名称：ftello
// 地址：0x41dbe478
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

__off_t ftello(FILE *__stream)

{
  int *piVar1;
  __off_t _Var2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar4 = *piVar1 == 0;
        if (!bVar4) goto LAB_41dbe4aa;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_41dbe4aa:
      if (!bVar4) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  uVar7 = 0;
  uVar6 = 1;
  lVar5 = FUN_41db97e8(__stream);
  iVar3 = __stream->_flags;
  if (iVar3 << 0x17 < 0) {
    if (lVar5 == -1) {
      if (-1 < iVar3 << 0x10) {
        piVar1 = __stream->_lock;
        iVar3 = piVar1[1];
        piVar1[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          piVar1[2] = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar1);
            iVar3 = *piVar1;
            bVar4 = (bool)hasExclusiveAccess(piVar1);
          } while (!bVar4);
          *piVar1 = 0;
          if (1 < iVar3) {
            FUN_41d88d10(piVar1,0x81,1,0,uVar6,uVar7);
          }
        }
      }
      goto LAB_41dbe54e;
    }
    if (__stream->_mode < 1) {
      lVar5 = lVar5 - ((int)__stream->_IO_save_end - (int)__stream->_IO_save_base);
      goto LAB_41dbe52e;
    }
    if (iVar3 << 0x10 < 0) goto LAB_41dbe512;
    piVar1 = __stream->_lock;
    iVar3 = piVar1[1];
    piVar1[1] = iVar3 + -1;
    if (iVar3 + -1 != 0) goto LAB_41dbe512;
LAB_41dbe4f0:
    piVar1[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar1);
      iVar3 = *piVar1;
      bVar4 = (bool)hasExclusiveAccess(piVar1);
    } while (!bVar4);
    *piVar1 = 0;
    if (1 < iVar3) {
      FUN_41d88d10(piVar1,0x81,1,0,uVar6,uVar7);
    }
  }
  else {
LAB_41dbe52e:
    if (-1 < iVar3 << 0x10) {
      piVar1 = __stream->_lock;
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) goto LAB_41dbe4f0;
    }
  }
  if (lVar5 != -1) {
LAB_41dbe512:
    _Var2 = (__off_t)lVar5;
    if (_Var2 >> 0x1f != (int)((ulonglong)lVar5 >> 0x20)) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      _Var2 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0x4b;
    }
    return _Var2;
  }
LAB_41dbe54e:
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x8 + iVar3) == 0) {
    *(undefined4 *)((undefined *)0x8 + iVar3) = 5;
    return -1;
  }
  return -1;
}
