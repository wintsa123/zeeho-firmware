// 功能：实现 MemoryPool_Init：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread_mutex_init，根据条件分支处理，返回处理结果。
// 名称：MemoryPool_Init
// 地址：0x16fc40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int * MemoryPool_Init(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  bVar6 = param_4 <= param_2;
  if (param_2 == param_4) {
    bVar6 = param_3 <= param_1;
  }
  if ((bVar6) && (piVar1 = malloc(0x48), piVar1 != (int *)0x0)) {
    bVar6 = param_2 <= param_4;
    if (param_4 == param_2) {
      bVar6 = param_1 <= param_3;
    }
    *piVar1 = 0;
    piVar1[8] = param_1;
    piVar1[9] = param_2;
    if (!bVar6) {
      piVar1[1] = 1;
    }
    piVar1[2] = param_5;
    piVar1[4] = param_3;
    piVar1[5] = param_4;
    piVar1[6] = param_3;
    piVar1[7] = param_4;
    pthread_mutex_init((pthread_mutex_t *)(piVar1 + 0xb),(pthread_mutexattr_t *)0x0);
    iVar4 = piVar1[4];
    iVar5 = piVar1[5];
    piVar2 = malloc(iVar4 + 0x30);
    if (piVar2 != (int *)0x0) {
      iVar3 = *piVar1;
      piVar2[2] = iVar4;
      piVar2[3] = iVar5;
      piVar2[0xc] = iVar4;
      piVar2[0xd] = iVar5;
      piVar1[10] = (int)piVar2;
      piVar2[1] = iVar3;
      *piVar2 = (int)(piVar2 + 0xc);
      piVar2[8] = (int)(piVar2 + 0xc);
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[0x10] = 1;
      piVar2[0xe] = 0;
      piVar2[0xf] = 0;
      piVar2[9] = 0;
      piVar2[10] = 0;
      *piVar1 = iVar3 + 1;
      return piVar1;
    }
  }
  return (int *)0x0;
}
