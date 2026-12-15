// 功能：实现 fgets_unlocked：处理相关业务逻辑；调用 _IO_getline、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：fgets_unlocked
// 地址：0x41dbf75c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * fgets_unlocked(char *__s,int __n,FILE *__stream)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__n < 1) {
    return (char *)0x0;
  }
  if (__n == 1) {
    *__s = '\0';
    pcVar2 = __s;
  }
  else {
    uVar5 = __stream->_flags;
    __stream->_flags = uVar5 & 0xffffffdf;
    iVar1 = _IO_getline(__stream,__s,__n + -1,10,1);
    uVar4 = __stream->_flags;
    pcVar2 = (char *)0x0;
    if (iVar1 != 0) {
      if (((int)(uVar4 << 0x1a) < 0) &&
         (iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
         *(int *)((undefined *)0x8 + iVar3) != 0xb)) {
        pcVar2 = (char *)0x0;
      }
      else {
        __s[iVar1] = '\0';
        uVar4 = __stream->_flags;
        pcVar2 = __s;
      }
    }
    __stream->_flags = uVar4 | uVar5 & 0x20;
  }
  return pcVar2;
}
