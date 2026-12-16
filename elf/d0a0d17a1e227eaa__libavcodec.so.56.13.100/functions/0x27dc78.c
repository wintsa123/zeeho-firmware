// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_003439b4、FUN_0027d554、FUN_0027d6dc，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0027dcf4，根据条件分支处理。
// 名称：FUN_0027dc78
// 地址：0x27dc78
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0027dc78(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *param_2;
  if (*(int *)(iVar3 + 0x168) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","!dst->f->buf[0]","libavcodec/mpegvideo.c",0x30c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(*param_3 + 0x168) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","src->f->buf[0]","libavcodec/mpegvideo.c",0x30d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_3[1] = *param_3;
  param_2[1] = iVar3;
  iVar3 = FUN_003439b4(param_2 + 1,param_3 + 1);
  if ((iVar3 < 0) || (iVar3 = FUN_0027d554(param_2,param_3), iVar3 < 0)) {
LAB_0027dcf4:
    FUN_0027d6dc(param_1,param_2);
    return iVar3;
  }
  if (param_3[0x1b] != 0) {
    iVar1 = av_buffer_ref(param_3[0x1a]);
    param_2[0x1a] = iVar1;
    if (iVar1 == 0) goto LAB_0027dcf4;
    param_2[0x1b] = *(int *)(iVar1 + 4);
  }
  iVar3 = param_3[0x1f];
  iVar2 = param_3[0x20];
  iVar4 = param_3[0x21];
  iVar5 = param_3[0x1c];
  param_2[0x1e] = param_3[0x1e];
  param_2[0x1f] = iVar3;
  iVar3 = param_3[0x22];
  iVar1 = param_3[0x23];
  param_2[0x20] = iVar2;
  param_2[0x21] = iVar4;
  iVar2 = param_3[0x24];
  iVar4 = param_3[0x25];
  param_2[0x1c] = iVar5;
  param_2[0x22] = iVar3;
  param_2[0x23] = iVar1;
  param_2[0x24] = iVar2;
  param_2[0x25] = iVar4;
  return 0;
}
