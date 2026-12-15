// 功能：实现 avcodec_get_context_defaults3：中止执行流程或报告断言失败；调用 memset、av_opt_set_defaults2、av_mallocz、av_opt_set_defaults、av_opt_set，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 DAT_005b4c60，根据条件分支处理。
// 名称：avcodec_get_context_defaults3
// 地址：0x2aa758
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_get_context_defaults3(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  memset(param_1,0,0x3d8);
  *param_1 = &DAT_005b4c60;
  if (param_2 == 0) {
    param_1[2] = 0xffffffff;
    uVar1 = 0;
  }
  else {
    iVar2 = *(int *)(param_2 + 8);
    param_1[0xc] = *(undefined4 *)(param_2 + 0xc);
    param_1[2] = iVar2;
    param_1[3] = param_2;
    if (iVar2 == 1) {
      uVar1 = 8;
    }
    else if (iVar2 == 0) {
      uVar1 = 0x10;
    }
    else if (iVar2 == 3) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = 0;
    }
  }
  av_opt_set_defaults2(param_1,uVar1);
  param_1[0x1a] = 0;
  param_1[0xe0] = 0;
  param_1[0xe2] = 0;
  param_1[0x1b] = 1;
  param_1[0xe1] = 1;
  param_1[0xe3] = 1;
  param_1[0x79] = avcodec_default_get_buffer2 + 1;
  param_1[0x26] = avcodec_default_get_format + 1;
  param_1[0xce] = avcodec_default_execute + 1;
  param_1[0x38] = 0;
  param_1[0x39] = 1;
  param_1[0xcf] = avcodec_default_execute2 + 1;
  param_1[0x23] = 0xffffffff;
  param_1[0x69] = 0xffffffff;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0x80000000;
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x34) != 0) {
      piVar3 = (int *)param_1[0xf];
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)av_mallocz();
        param_1[0xf] = piVar3;
        if (piVar3 == (int *)0x0) {
          return 0xfffffff4;
        }
      }
      if (*(int *)(param_2 + 0x2c) != 0) {
        *piVar3 = *(int *)(param_2 + 0x2c);
        av_opt_set_defaults(param_1[0xf]);
      }
    }
    piVar3 = *(int **)(param_2 + 0x44);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      while (iVar2 != 0) {
        iVar2 = av_opt_set(param_1,iVar2,piVar3[1],0);
        if (iVar2 < 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","ret >= 0","libavcodec/options.c",0x8c);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        piVar3 = piVar3 + 2;
        iVar2 = *piVar3;
      }
    }
  }
  return 0;
}
