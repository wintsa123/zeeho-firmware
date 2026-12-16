// 功能：实现 fputc：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 LAB_41dbd6c4，根据条件分支处理，包含循环遍历。
// 名称：fputc
// 地址：0x41dbd68c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int fputc(int __c,FILE *__stream)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__stream->_flags2 << 0x18 < 0) {
    if (-1 < __stream->_flags << 0x10) {
      piVar1 = __stream->_lock;
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (piVar1[2] != iVar3 + -0x4c0) {
        do {
          ExclusiveAccess(piVar1);
          bVar5 = *piVar1 == 0;
          if (!bVar5) goto LAB_41dbd6c4;
          bVar5 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar5);
        *piVar1 = 1;
        DataMemoryBarrier(0x1b);
        bVar5 = true;
LAB_41dbd6c4:
        if (!bVar5) {
          FUN_41dc3328();
        }
        piVar1 = __stream->_lock;
        piVar1[2] = iVar3 + -0x4c0;
      }
      piVar1[1] = piVar1[1] + 1;
    }
    pcVar2 = __stream->_IO_write_ptr;
    if (pcVar2 < __stream->_IO_write_end) {
      uVar4 = __c & 0xff;
      __stream->_IO_write_ptr = pcVar2 + 1;
      *pcVar2 = (char)__c;
    }
    else {
      uVar4 = __overflow(__stream,__c & 0xff);
    }
    if (-1 < __stream->_flags << 0x10) {
      piVar1 = __stream->_lock;
      iVar3 = piVar1[1];
      piVar1[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        piVar1[2] = 0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar1);
          iVar3 = *piVar1;
          bVar5 = (bool)hasExclusiveAccess(piVar1);
        } while (!bVar5);
        *piVar1 = 0;
        if (1 < iVar3) {
          FUN_41d88d10(piVar1,0x81,1);
        }
      }
    }
  }
  else {
    pcVar2 = __stream->_IO_write_ptr;
    if (__stream->_IO_write_end <= pcVar2) {
      iVar3 = __overflow(__stream,__c & 0xff);
      return iVar3;
    }
    uVar4 = __c & 0xff;
    __stream->_IO_write_ptr = pcVar2 + 1;
    *pcVar2 = (char)__c;
  }
  return uVar4;
}
