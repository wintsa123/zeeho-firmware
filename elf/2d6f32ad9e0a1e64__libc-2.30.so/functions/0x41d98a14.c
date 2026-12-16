// 功能：实现 unsetenv：处理相关业务逻辑；调用 strchr、coprocessor_movefromRt、strlen、ExclusiveAccess、hasExclusiveAccess，操作全局量 DAT_41e6252c、LAB_41d98a52，根据条件分支处理，包含循环遍历。
// 名称：unsetenv
// 地址：0x41d98a14
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int unsetenv(char *__name)

{
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  int extraout_r3;
  int *piVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((__name == (char *)0x0) || (*__name == '\0')) ||
     (pcVar2 = strchr(__name,0x3d), pcVar2 != (char *)0x0)) {
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar3) = 0x16;
    return -1;
  }
  __n = strlen(__name);
  do {
    ExclusiveAccess(0x41e6252c);
    bVar6 = DAT_41e6252c == 0;
    if (!bVar6) goto LAB_41d98a52;
    bVar6 = (bool)hasExclusiveAccess(0x41e6252c);
  } while (!bVar6);
  DAT_41e6252c = 1;
  DataMemoryBarrier(0x1b);
  bVar6 = true;
LAB_41d98a52:
  if (!bVar6) {
    FUN_41dc3328();
  }
  piVar5 = environ;
  if (environ != (int *)0x0) {
    while (pcVar2 = (char *)*piVar5, pcVar2 != (char *)0x0) {
      iVar3 = strncmp(pcVar2,__name,__n);
      if ((iVar3 == 0) && (pcVar2[__n] == '=')) {
        piVar4 = piVar5;
        do {
          piVar1 = piVar4 + 1;
          *piVar4 = *piVar1;
          piVar4 = piVar4 + 1;
        } while (*piVar1 != 0);
      }
      else {
        piVar5 = piVar5 + 1;
      }
    }
  }
  iVar3 = DAT_41e6252c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x41e6252c);
    bVar6 = (bool)hasExclusiveAccess(0x41e6252c);
  } while (!bVar6);
  DAT_41e6252c = 0;
  if (iVar3 < 2) {
    return 0;
  }
  FUN_41d88d10(&DAT_41e6252c,0x81,1);
  return extraout_r3;
}
