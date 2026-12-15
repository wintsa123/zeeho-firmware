// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、strtoul、fprintf，使用字符串 "Invalid characters in color string: \'%s\' "，根据条件分支处理，返回处理结果。
// 名称：FUN_00011228
// 地址：0x11228
// 组件：dfbfx
// 反编译器：Ghidra 12.2

bool FUN_00011228(char *param_1,undefined4 param_2)

{
  char cVar1;
  char *__nptr;
  ulong uVar2;
  undefined8 uVar3;
  char *local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  uVar3 = __gnu_mcount_nc();
  __nptr = (char *)uVar3;
  if (*__nptr == '#') {
    __nptr = __nptr + 1;
  }
  if ((*__nptr == '0') && (__nptr[1] == 'x')) {
    __nptr = __nptr + 2;
  }
  uVar2 = strtoul(__nptr,&local_10,0x10);
  cVar1 = *local_10;
  if (cVar1 == '\0') {
    *(uint *)((ulonglong)uVar3 >> 0x20) =
         uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  }
  else {
    fprintf(stderr,"Invalid characters in color string: \'%s\'\n",local_10);
  }
  return cVar1 == '\0';
}
