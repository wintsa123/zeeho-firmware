// 功能：实现 av_opt_freep_ranges：处理相关业务逻辑；调用 av_freep，操作全局量 LAB_00028c8a，根据条件分支处理，包含循环遍历。
// 名称：av_opt_freep_ranges
// 地址：0x28c3c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_freep_ranges(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar3 = piVar5[1] * piVar5[2];
  if (0 < iVar3) {
    iVar2 = *piVar5;
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + iVar4 * 4);
      while (iVar1 != 0) {
        iVar3 = iVar4 * 4;
        av_freep();
        iVar4 = iVar4 + 1;
        av_freep(*piVar5 + iVar3);
        iVar3 = piVar5[2] * piVar5[1];
        if (iVar3 <= iVar4) goto LAB_00028c8a;
        iVar2 = *piVar5;
        iVar1 = *(int *)(iVar2 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
LAB_00028c8a:
  av_freep(piVar5);
  av_freep(param_1);
  return;
}
