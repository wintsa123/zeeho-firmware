// 功能：实现 avformat_alloc_output_context2：初始化、分配或创建对象并建立所需关联；调用 avformat_alloc_context、av_guess_format、av_log、av_strlcpy、av_mallocz，使用字符串 "Unable to find a suitable output format for \…"，并访问全局量 LAB_000681fe，根据条件分支处理。
// 名称：avformat_alloc_output_context2
// 地址：0x6813c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 avformat_alloc_output_context2(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = avformat_alloc_context();
  *param_1 = 0;
  if (iVar1 != 0) {
    if (param_2 == 0) {
      if (param_3 == 0) {
        param_2 = av_guess_format(0,param_4,0);
        if (param_2 == 0) {
          uVar4 = 0xffffffea;
          av_log(iVar1,0x10,"Unable to find a suitable output format for \'%s\'\n",param_4);
          goto LAB_000681fe;
        }
      }
      else {
        param_2 = av_guess_format(param_3,0,0);
        if (param_2 == 0) {
          uVar4 = 0xffffffea;
          av_log(iVar1,0x10,"Requested output format \'%s\' is not a suitable output format\n",
                 param_3);
          goto LAB_000681fe;
        }
      }
    }
    iVar2 = *(int *)(param_2 + 0x2c);
    *(int *)(iVar1 + 8) = param_2;
    if (iVar2 < 1) {
      *(undefined4 *)(iVar1 + 0xc) = 0;
joined_r0x00068166:
      if (param_4 != 0) {
        av_strlcpy(iVar1 + 0x20,param_4,0x400);
      }
      *param_1 = iVar1;
      return 0;
    }
    piVar3 = (int *)av_mallocz();
    *(int **)(iVar1 + 0xc) = piVar3;
    if (piVar3 != (int *)0x0) {
      iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0x24);
      if (iVar2 != 0) {
        *piVar3 = iVar2;
        av_opt_set_defaults(*(undefined4 *)(iVar1 + 0xc));
      }
      goto joined_r0x00068166;
    }
  }
  uVar4 = 0xfffffff4;
  av_log(iVar1,0x10,"Out of memory\n");
LAB_000681fe:
  avformat_free_context(iVar1);
  return uVar4;
}
