// 功能：内部函数：中止执行流程或报告断言失败；调用 av_buffer_ref、av_log、abort、av_frame_set_qp_table，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00280208
// 地址：0x280208
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00280208(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar2 = av_buffer_ref(*(undefined4 *)(param_3 + 0x10));
  iVar4 = *(int *)(param_1 + 0x2cc);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  iVar6 = *(int *)(param_2 + 0x48) + 0xf;
  iVar5 = iVar4 * 2 + 1;
  iVar3 = *(int *)(param_2 + 0x48) + 0x1e;
  if (-1 < iVar6) {
    iVar3 = iVar6;
  }
  if (*(int *)(iVar2 + 8) < iVar4 * (iVar3 >> 4) + iVar5) {
    av_log(0,0,"Assertion %s failed at %s:%d\n",
           "ref->size >= offset + s->mb_stride * ((f->height+15)/16)","libavcodec/mpegvideo.c",0x9ea
          );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) - iVar5;
  *(int *)(iVar2 + 4) = iVar5 + *(int *)(iVar2 + 4);
  uVar1 = av_frame_set_qp_table(param_2,iVar2,iVar4,param_4);
  return uVar1;
}
