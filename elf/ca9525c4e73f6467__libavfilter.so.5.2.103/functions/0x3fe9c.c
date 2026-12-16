// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_realloc、av_freep，操作全局量 LAB_0003feb6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003fe9c
// 地址：0x3fe9c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fe9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)av_mallocz(0x10);
    *param_1 = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      iVar1 = av_realloc(piVar3[1],(*piVar3 + 1) * 4);
      if (iVar1 != 0) goto LAB_0003feb6;
      av_freep(param_1);
    }
  }
  else {
    iVar1 = av_realloc(piVar3[1],(*piVar3 + 1) * 4,param_3,piVar3,param_4);
    if (iVar1 != 0) {
LAB_0003feb6:
      param_1 = (int *)*param_1;
      iVar2 = *param_1;
      param_1[1] = iVar1;
      *param_1 = iVar2 + 1;
      *(undefined4 *)(iVar1 + iVar2 * 4) = param_3;
      return 0;
    }
  }
  return 0xfffffff4;
}
