// 功能：实现 clearerr：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbd4da，根据条件分支处理，包含循环遍历。
// 名称：clearerr
// 地址：0x41dbd4a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void clearerr(FILE *__stream)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = __stream->_flags;
  if ((int)(uVar2 << 0x10) < 0) {
    __stream->_flags = uVar2 & 0xffffffcf;
  }
  else {
    piVar1 = __stream->_lock;
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] == iVar4 + -0x4c0) {
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + 1;
      __stream->_flags = uVar2 & 0xffffffcf;
    }
    else {
      do {
        ExclusiveAccess(piVar1);
        bVar5 = *piVar1 == 0;
        if (!bVar5) goto LAB_41dbd4da;
        bVar5 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar5);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar5 = true;
LAB_41dbd4da:
      if (!bVar5) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      uVar2 = __stream->_flags;
      iVar3 = piVar1[1];
      piVar1[2] = iVar4 + -0x4c0;
      piVar1[1] = iVar3 + 1;
      __stream->_flags = uVar2 & 0xffffffcf;
      if ((int)(uVar2 << 0x10) < 0) {
        return;
      }
    }
    piVar1[1] = iVar3;
    if (iVar3 == 0) {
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
        return;
      }
    }
  }
  return;
}
