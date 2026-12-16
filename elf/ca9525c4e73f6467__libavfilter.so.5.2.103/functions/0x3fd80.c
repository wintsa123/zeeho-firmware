// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_malloc、memcpy、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003fd80
// 地址：0x3fd80
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint * FUN_0003fd80(int *param_1)

{
  uint *puVar1;
  void *__dest;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;

  if (param_1 == (int *)0x0) {
    puVar1 = (uint *)av_mallocz(0x10);
    puVar5 = (uint *)0x0;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = 0;
      return puVar1;
    }
  }
  else if (*param_1 == -1) {
    puVar5 = (uint *)av_mallocz(0x10);
    if (puVar5 != (uint *)0x0) {
      *puVar5 = 0;
    }
  }
  else {
    piVar2 = param_1;
    uVar4 = 0;
    do {
      uVar3 = uVar4;
      piVar2 = piVar2 + 1;
      uVar4 = uVar3 + 1;
    } while (*piVar2 != -1);
    puVar1 = (uint *)av_mallocz(0x10);
    puVar5 = (uint *)0x0;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar4;
      if (uVar4 < 0x1fffffff) {
        __dest = (void *)av_malloc(uVar4 * 4);
        puVar1[1] = (uint)__dest;
        if (__dest != (void *)0x0) {
          memcpy(__dest,param_1,(uVar3 + 1) * 4);
          return puVar1;
        }
      }
      else {
        puVar1[1] = 0;
      }
      puVar5 = (uint *)0x0;
      av_free(puVar1);
    }
  }
  return puVar5;
}
