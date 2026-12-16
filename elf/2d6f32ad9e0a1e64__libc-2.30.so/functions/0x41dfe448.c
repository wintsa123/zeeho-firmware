// 功能：实现 getwd：处理相关业务逻辑；调用 coprocessor_movefromRt、getcwd、strerror_r、strcpy，根据条件分支处理，返回处理结果。
// 名称：getwd
// 地址：0x41dfe448
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * getwd(char *__buf)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_1010 [4096];

  if (__buf == (char *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return (char *)0x0;
  }
  pcVar1 = getcwd(acStack_1010,0x1000);
  if (pcVar1 == (char *)0x0) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    strerror_r(*(int *)((undefined *)0x8 + iVar2),__buf,0x400);
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = strcpy(__buf,acStack_1010);
  }
  return pcVar1;
}
