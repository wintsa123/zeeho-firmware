// 功能：实现 rewind：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbde62，根据条件分支处理，包含循环遍历。
// 名称：rewind
// 地址：0x41dbde30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void rewind(FILE *__stream)

{
  int *piVar1;
  uint uVar2;
  uint extraout_r1;
  int iVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = __stream->_flags << 0x10;
  if (-1 < (int)uVar2) {
    piVar1 = __stream->_lock;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (piVar1[2] != iVar3 + -0x4c0) {
      do {
        ExclusiveAccess(piVar1);
        bVar4 = *piVar1 == 0;
        if (!bVar4) goto LAB_41dbde62;
        bVar4 = (bool)hasExclusiveAccess(piVar1);
        if (bVar4) {
          *piVar1 = 1;
        }
        uVar2 = (uint)!bVar4;
      } while (uVar2 != 0);
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_41dbde62:
      if (!bVar4) {
        FUN_41dc3328();
        uVar2 = extraout_r1;
      }
      piVar1 = __stream->_lock;
      piVar1[2] = iVar3 + -0x4c0;
    }
    piVar1[1] = piVar1[1] + 1;
  }
  FUN_41db97e8(__stream,uVar2,0,0,0,3);
  uVar2 = __stream->_flags;
  __stream->_flags = uVar2 & 0xffffffcf;
  if (-1 < (int)(uVar2 << 0x10)) {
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
        FUN_41d88d10(piVar1,0x81,1);
      }
    }
  }
  return;
}
