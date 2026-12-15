// 功能：实现 sem_unlink：处理相关业务逻辑；调用 __shm_directory、coprocessor_movefromRt、strlen、strchr、__mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：sem_unlink
// 地址：0x420fcdfc
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

int sem_unlink(char *__name)

{
  char cVar1;
  void *__src;
  size_t sVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_20 [4];
  size_t local_1c;

  __src = (void *)__shm_directory(&local_1c);
  if (__src == (void *)0x0) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar4 = 0x26;
    return -1;
  }
  cVar1 = *__name;
  while (cVar1 == '/') {
    __name = __name + 1;
    cVar1 = *__name;
  }
  sVar2 = strlen(__name);
  __n = sVar2 + 1;
  if ((sVar2 == 0 || 0xfe < __n) || (pcVar3 = strchr(__name,0x2f), pcVar3 != (char *)0x0)) {
    puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = -1;
    *puVar4 = 2;
  }
  else {
    iVar5 = -(local_1c + __n + 0xb & 0xfffffff8);
    puVar4 = __mempcpy(acStack_20 + iVar5,__src,local_1c);
    *puVar4 = 0x2e6d6573;
    memcpy(puVar4 + 1,__name,__n);
    iVar5 = unlink(acStack_20 + iVar5);
    if ((iVar5 < 0) &&
       (piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar6 == 1)) {
      *piVar6 = 0xd;
      return iVar5;
    }
  }
  return iVar5;
}
