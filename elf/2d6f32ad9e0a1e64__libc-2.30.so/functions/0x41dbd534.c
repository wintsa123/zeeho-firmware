// 功能：实现 feof：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbd578，根据条件分支处理，包含循环遍历。
// 名称：feof
// 地址：0x41dbd534
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int feof(FILE *__stream)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__stream->_flags2 << 0x18 < 0) {
    uVar4 = __stream->_flags;
    if ((int)(uVar4 << 0x10) < 0) {
      uVar4 = (uVar4 & 0x1f) >> 4;
    }
    else {
      piVar1 = __stream->_lock;
      iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (iVar5 + -0x4c0 == piVar1[2]) {
        uVar4 = (uVar4 & 0x1f) >> 4;
        iVar3 = piVar1[1];
      }
      else {
        do {
          ExclusiveAccess(piVar1);
          bVar6 = *piVar1 == 0;
          if (!bVar6) goto LAB_41dbd578;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_41dbd578:
        if (!bVar6) {
          FUN_41dc3328();
        }
        piVar1 = __stream->_lock;
        uVar2 = __stream->_flags;
        iVar3 = piVar1[1];
        uVar4 = (uVar2 & 0x1f) >> 4;
        piVar1[2] = iVar5 + -0x4c0;
        if ((int)(uVar2 << 0x10) < 0) {
          piVar1[1] = iVar3 + 1;
          return uVar4;
        }
      }
      if (iVar3 == 0) {
        piVar1[2] = 0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          iVar5 = *piVar1;
          bVar6 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar6);
        *piVar1 = 0;
        if (1 < iVar5) {
          FUN_41d88d10(piVar1,0x81,1);
        }
      }
    }
  }
  else {
    uVar4 = (__stream->_flags & 0x1fU) >> 4;
  }
  return uVar4;
}
