// 功能：实现 av_fopen_utf8：处理相关业务逻辑；调用 __errno_location、avpriv_open、fdopen，操作全局量 LAB_00020208，根据条件分支处理，包含循环遍历。
// 名称：av_fopen_utf8
// 地址：0x201f0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

FILE * av_fopen_utf8(undefined4 param_1,char *param_2)

{
  char cVar1;
  FILE *pFVar2;
  int *piVar3;
  int __fd;
  uint uVar4;
  char *pcVar5;

  cVar1 = *param_2;
  if (cVar1 == 'r') {
    uVar4 = 0;
  }
  else if (cVar1 == 'w') {
    uVar4 = 0x241;
  }
  else {
    if (cVar1 != 'a') {
LAB_00020208:
      piVar3 = __errno_location();
      *piVar3 = 0x16;
      return (FILE *)0x0;
    }
    uVar4 = 0x441;
  }
  cVar1 = param_2[1];
  pcVar5 = param_2 + 1;
  do {
    if (cVar1 == '\0') {
      __fd = avpriv_open(param_1,uVar4,0x1b6);
      if (__fd == -1) {
        return (FILE *)0x0;
      }
      pFVar2 = fdopen(__fd,param_2);
      return pFVar2;
    }
    if (cVar1 == '+') {
      uVar4 = uVar4 & 0xfffffffe | 2;
    }
    else if (cVar1 != 'b') goto LAB_00020208;
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
  } while( true );
}
