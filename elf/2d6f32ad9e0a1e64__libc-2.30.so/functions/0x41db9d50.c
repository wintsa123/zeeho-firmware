// 功能：实现 ungetc：处理相关业务逻辑；调用 _IO_sputbackc、coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_41db9d8c，根据条件分支处理，包含循环遍历。
// 名称：ungetc
// 地址：0x41db9d50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ungetc(int __c,FILE *__stream)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__c != -1) {
    if (-1 < __stream->_flags2 << 0x18) {
      iVar2 = _IO_sputbackc(__stream,__c & 0xff);
      return iVar2;
    }
    if (-1 < __stream->_flags << 0x10) {
      piVar1 = __stream->_lock;
      iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar2 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar3 = *piVar1 == 0;
          if (!bVar3) goto LAB_41db9d8c;
          bVar3 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar3);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar3 = true;
LAB_41db9d8c:
        if (!bVar3) {
          FUN_41dc3328();
        }
        piVar1 = __stream->_lock;
        piVar1[2] = iVar2 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
    }
    __c = _IO_sputbackc(__stream,__c & 0xff);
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
          bVar3 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar3);
        *piVar1 = 0;
        if (1 < iVar2) {
          FUN_41d88d10(piVar1,0x81,1);
        }
      }
    }
  }
  return __c;
}
