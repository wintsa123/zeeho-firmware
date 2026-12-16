// 功能：实现 shm_unlink：处理相关业务逻辑；调用 __shm_directory、coprocessor_movefromRt、strlen、strchr、__mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：shm_unlink
// 地址：0x42203130
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int shm_unlink(char *__name)

{
  char cVar1;
  void *pvVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint __n;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char acStack_20 [4];
  size_t local_1c [2];

  pvVar2 = (void *)__shm_directory(local_1c);
  if (pvVar2 == (void *)0x0) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar7 = 0x26;
    return -1;
  }
  cVar1 = *__name;
  while (cVar1 == '/') {
    __name = __name + 1;
    cVar1 = *__name;
  }
  sVar3 = strlen(__name);
  __n = sVar3 + 1;
  if ((sVar3 == 0 || 0xfe < __n) || (pcVar4 = strchr(__name,0x2f), pcVar4 != (char *)0x0)) {
    puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar5 = -1;
    *puVar7 = 2;
  }
  else {
    iVar5 = -(local_1c[0] + __n + 7 & 0xfffffff8);
    pvVar2 = __mempcpy(acStack_20 + iVar5,pvVar2,local_1c[0]);
    memcpy(pvVar2,__name,__n);
    iVar5 = unlink(acStack_20 + iVar5);
    if ((iVar5 < 0) &&
       (piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar6 == 1)) {
      *piVar6 = 0xd;
      return iVar5;
    }
  }
  return iVar5;
}
