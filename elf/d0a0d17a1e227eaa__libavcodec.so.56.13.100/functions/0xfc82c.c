// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_realloc、memcpy、av_log，使用字符串 "couldn\'t reallocate wrap buffer of size %d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000fc82c
// 地址：0xfc82c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void * FUN_000fc82c(undefined4 *param_1,int *param_2,int param_3,size_t param_4,int *param_5,
                   undefined4 param_6)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  void *__src;

  pvVar1 = (void *)param_2[3];
  __src = (void *)(param_2[1] + param_3);
  sVar3 = param_4;
  if (pvVar1 <= __src) {
    sVar3 = (int)pvVar1 - *param_2;
    __src = (void *)((int)__src - sVar3);
  }
  if ((int)pvVar1 - (int)__src < (int)param_4) {
    pvVar1 = (void *)av_fast_realloc(*param_5,param_6,param_4,sVar3,param_4);
    if (pvVar1 != (void *)0x0) {
      *param_5 = (int)pvVar1;
      iVar2 = param_2[3];
      do {
        sVar3 = iVar2 - (int)__src;
        if ((int)param_4 <= iVar2 - (int)__src) {
          sVar3 = param_4;
        }
        param_4 = param_4 - sVar3;
        memcpy(pvVar1,__src,sVar3);
        iVar2 = param_2[3];
        __src = (void *)((int)__src + (sVar3 - (iVar2 - *param_2)));
        pvVar1 = (void *)((int)pvVar1 + sVar3);
      } while (0 < (int)param_4);
      return (void *)*param_5;
    }
    av_log(*param_1,0x10,"couldn\'t reallocate wrap buffer of size %d",param_4);
    __src = (void *)0x0;
  }
  return __src;
}
