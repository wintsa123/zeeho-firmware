// 功能：实现 avfilter_unref_buffer：中止执行流程或报告断言失败；调用 av_log、abort、av_freep、av_dict_free、av_free，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_unref_buffer
// 地址：0x3bb14
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_unref_buffer(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x58) == 0) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","ref->buf->refcount > 0","libavfilter/buffer.c",0x66
          );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = *(int *)(iVar1 + 0x58) + -1;
  *(int *)(iVar1 + 0x58) = iVar2;
  if (iVar2 == 0) {
    (**(code **)(iVar1 + 0x48))();
  }
  if ((int *)param_1[9] != param_1 + 1) {
    av_freep(param_1 + 9);
  }
  if (param_1[0x12] != 0) {
    av_freep(param_1[0x12] + 0x28);
  }
  av_freep(param_1 + 0x12);
  av_freep(param_1 + 0x13);
  av_dict_free(param_1 + 0x1b);
  av_free(param_1);
  return;
}
