// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、av_get_pix_fmt_name、buffer、av_frame_unref，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00340a10，根据条件分支处理。
// 名称：FUN_003409a8
// 地址：0x3409a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003409a8(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_24;

  if (*(int *)(param_1 + 8) != 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","avctx->codec_type == AVMEDIA_TYPE_VIDEO",
           "libavcodec/utils.c",0x40f);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*param_2 != 0) {
    iVar4 = param_2[0x11];
    iVar5 = param_2[0x12];
    if (iVar4 == *(int *)(param_1 + 0x78)) {
      iVar1 = param_2[0x14];
      if ((iVar5 == *(int *)(param_1 + 0x7c)) && (iVar1 == *(int *)(param_1 + 0x8c)))
      goto LAB_00340a10;
    }
    else {
      iVar1 = param_2[0x14];
    }
    uVar2 = av_get_pix_fmt_name(iVar1);
    uVar6 = *(undefined4 *)(param_1 + 0x78);
    uVar7 = *(undefined4 *)(param_1 + 0x7c);
    uVar3 = av_get_pix_fmt_name(*(undefined4 *)(param_1 + 0x8c));
    av_log(param_1,0x18,
           "Picture changed from size:%dx%d fmt:%s to size:%dx%d fmt:%s in reget buffer()\n",iVar4,
           iVar5,uVar2,uVar6,uVar7,uVar3);
    av_frame_unref(param_2);
  }
LAB_00340a10:
  FUN_00340468(param_1,param_2);
  if (*param_2 == 0) {
    iVar4 = FUN_00340694(param_1,param_2,1);
  }
  else {
    iVar4 = av_frame_is_writable(param_2);
    if (iVar4 == 0) {
      local_24 = av_frame_alloc();
      if (local_24 == 0) {
        iVar4 = -0xc;
      }
      else {
        av_frame_move_ref(local_24,param_2);
        iVar4 = FUN_00340694(param_1,param_2,1);
        if (-1 < iVar4) {
          av_frame_copy(param_2,local_24);
          av_frame_free(&local_24);
          return 0;
        }
        av_frame_free(&local_24);
      }
      goto LAB_00340a68;
    }
    iVar4 = thunk_FUN_00340468(param_1,param_2);
  }
  if (-1 < iVar4) {
    return iVar4;
  }
LAB_00340a68:
  av_log(param_1,0x10,"reget_buffer() failed\n");
  return iVar4;
}
