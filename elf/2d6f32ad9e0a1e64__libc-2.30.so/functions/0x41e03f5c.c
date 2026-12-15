// 功能：实现 gethostname：处理相关业务逻辑；调用 uname、strlen、memcpy、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：gethostname
// 地址：0x41e03f5c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  size_t sVar2;
  uint __n;
  int iVar3;
  uint uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  utsname uStack_1a0;

  iVar1 = uname(&uStack_1a0);
  if (iVar1 == 0) {
    sVar2 = strlen(uStack_1a0.nodename);
    uVar4 = sVar2 + 1;
    __n = uVar4;
    if (__len <= uVar4) {
      __n = __len;
    }
    memcpy(__name,uStack_1a0.nodename,__n);
    iVar1 = 0;
    if (__len < uVar4) {
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar1 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar3) = 0x24;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
