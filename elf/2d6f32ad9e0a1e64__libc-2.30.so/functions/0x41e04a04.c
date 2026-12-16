// 功能：实现 setmntent：处理相关业务逻辑；调用 strlen、mempcpy、fopen，根据条件分支处理。
// 名称：setmntent
// 地址：0x41e04a04
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void setmntent(char *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  char *pcVar2;
  FILE *pFVar3;
  char acStack_90 [128];

  __n = strlen(param_2);
  iVar1 = -(__n + 10 & 0xfffffff8);
  pcVar2 = mempcpy(acStack_90 + iVar1 + 0x80,param_2,__n);
  pcVar2[0] = 'c';
  pcVar2[1] = 'e';
  pcVar2[2] = '\0';
  pFVar3 = fopen(param_1,acStack_90 + iVar1 + 0x80);
  if (pFVar3 != (FILE *)0x0) {
    pFVar3->_flags = pFVar3->_flags | 0x8000;
  }
  return;
}
