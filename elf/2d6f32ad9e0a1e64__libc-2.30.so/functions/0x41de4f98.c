// 功能：实现 execle：处理相关业务逻辑；调用 execve、coprocessor_movefromRt，操作全局量 LAB_41de4fd0，根据条件分支处理，包含循环遍历。
// 名称：execle
// 地址：0x41de4f98
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int execle(char *__path,char *__arg,...)

{
  int in_r2;
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char *pcStack_30;
  int *local_2c;
  int local_8 [2];

  local_8[1] = in_r3;
  local_8[0] = in_r2;
  if (in_r2 == 0) {
    iVar1 = 8;
    iVar3 = 1;
LAB_41de4fd0:
    iVar1 = -(iVar1 + 7U & 0xfffffff8);
    piVar4 = (int *)((int)&pcStack_30 + iVar1);
    iVar2 = 1;
    local_2c = local_8;
    *(char **)((int)&pcStack_30 + iVar1) = __arg;
    piVar5 = local_8;
    do {
      iVar2 = iVar2 + 1;
      piVar4 = piVar4 + 1;
      *piVar4 = *piVar5;
      piVar5 = piVar5 + 1;
    } while (iVar2 != iVar3 + 1);
    iVar1 = execve(__path,(char **)((int)&pcStack_30 + iVar1),(char **)local_8[iVar3]);
  }
  else {
    piVar4 = local_8;
    iVar1 = 1;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = iVar1 + 1;
      if (*piVar4 == 0) {
        iVar1 = (iVar1 + 2) * 4;
        goto LAB_41de4fd0;
      }
      iVar1 = iVar3;
    } while (iVar3 != 0x7fffffff);
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar1 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar3) = 7;
  }
  return iVar1;
}
