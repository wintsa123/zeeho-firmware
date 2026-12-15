// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、memmem、memchr、malloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00041284
// 地址：0x41284
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void * FUN_00041284(void *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;

  sVar1 = strlen(param_3);
  pvVar4 = (void *)(param_2 + (int)param_1);
  pvVar3 = param_1;
  do {
    pvVar2 = memmem(pvVar3,(int)pvVar4 - (int)pvVar3,param_3,sVar1);
    if (pvVar2 == (void *)0x0) {
      return (void *)0x0;
    }
    pvVar3 = (void *)((int)pvVar2 + sVar1);
  } while ((param_1 != pvVar2) && (*(char *)((int)pvVar2 + -1) != '\n'));
  pvVar2 = memchr(pvVar3,0x3a,(int)pvVar4 - (int)pvVar3);
  pvVar3 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    if (*(char *)((int)pvVar2 + 1) == ' ') {
      pvVar2 = (void *)((int)pvVar2 + 2);
      pvVar3 = memchr(pvVar2,10,(int)pvVar4 - (int)pvVar2);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = pvVar4;
      }
      sVar1 = (int)pvVar3 - (int)pvVar2;
      pvVar3 = malloc(sVar1 + 1);
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,pvVar2,sVar1);
        *(undefined1 *)((int)pvVar3 + sVar1) = 0;
      }
    }
    else {
      pvVar3 = (void *)0x0;
    }
  }
  return pvVar3;
}
