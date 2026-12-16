// 功能：实现 fseeko：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbe3d6，根据条件分支处理，包含循环遍历。
// 名称：fseeko
// 地址：0x41dbe3a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fseeko(FILE *__stream,__off_t __off,int __whence)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  longlong lVar5;

  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar4 = *piVar1 == 0;
        if (!bVar4) goto LAB_41dbe3d6;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 1;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_41dbe3d6:
      if (!bVar4) {
        FUN_41dc3328();
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  lVar5 = FUN_41db97e8(__stream,3,__off,__off >> 0x1f,__whence,3);
  iVar3 = -1;
  if (lVar5 != -1) {
    iVar3 = 0;
  }
  if (-1 < __stream->_flags << 0x10) {
    piVar1 = __stream->_lock;
    iVar2 = piVar1[1];
    piVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      piVar1[2] = 0;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar1);
        iVar2 = *piVar1;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
      } while (!bVar4);
      *piVar1 = 0;
      if (1 < iVar2) {
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return iVar3;
}
