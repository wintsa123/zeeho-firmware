// 功能：实现 shm_open：初始化、分配或创建对象并建立所需关联；调用 __shm_directory、coprocessor_movefromRt、strlen、strchr、__mempcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：shm_open
// 地址：0x42203034
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int shm_open(char *__name,int __oflag,mode_t __mode)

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
  size_t local_28;
  int local_24 [2];

  pvVar2 = (void *)__shm_directory(&local_28);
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
    *puVar7 = 0x16;
  }
  else {
    iVar5 = -(local_28 + __n + 7 & 0xfffffff8);
    pvVar2 = __mempcpy((void *)((int)local_24 + iVar5 + -4),pvVar2,local_28);
    memcpy(pvVar2,__name,__n);
    pthread_setcancelstate(1,local_24);
    iVar5 = open((char *)((int)local_24 + iVar5 + -4),__oflag | 0x88000,__mode);
    if ((iVar5 == -1) &&
       (piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0), *piVar6 == 0x15)) {
      *piVar6 = 0x16;
    }
    pthread_setcancelstate(local_24[0],(int *)0x0);
  }
  return iVar5;
}
