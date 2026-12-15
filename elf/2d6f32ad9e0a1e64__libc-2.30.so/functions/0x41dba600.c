// 功能：实现 fgetws_unlocked：处理相关业务逻辑；调用 FUN_41dba8ec、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：fgetws_unlocked
// 地址：0x41dba600
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

wchar_t * fgetws_unlocked(wchar_t *__ws,int __n,__FILE *__stream)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (__n < 1) {
    return (wchar_t *)0x0;
  }
  if (__n == 1) {
    *__ws = L'\0';
    pwVar2 = __ws;
  }
  else {
    uVar5 = __stream->_flags;
    __stream->_flags = uVar5 & 0xffffffdf;
    iVar1 = FUN_41dba8ec(__stream,__ws,__n + -1,10,1);
    uVar4 = __stream->_flags;
    pwVar2 = (wchar_t *)0x0;
    if (iVar1 != 0) {
      if (((int)(uVar4 << 0x1a) < 0) &&
         (iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
         *(int *)((undefined *)0x8 + iVar3) != 0xb)) {
        pwVar2 = (wchar_t *)0x0;
      }
      else {
        __ws[iVar1] = L'\0';
        uVar4 = __stream->_flags;
        pwVar2 = __ws;
      }
    }
    __stream->_flags = uVar4 | uVar5 & 0x20;
  }
  return pwVar2;
}
