// 功能：实现 av_fifo_realloc2：处理相关业务逻辑；调用 av_fifo_size、av_fifo_alloc、av_fifo_generic_read、av_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_fifo_realloc2
// 地址：0x1ff64
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_fifo_realloc2(int *param_1,uint param_2)

{
  int iVar1;
  int *__ptr;
  void *__ptr_00;
  int iVar2;
  int iVar3;

  if (param_2 <= (uint)(param_1[3] - *param_1)) {
    return 0;
  }
  iVar1 = av_fifo_size();
  __ptr = (int *)av_fifo_alloc(param_2);
  if (__ptr == (int *)0x0) {
    return 0xfffffff4;
  }
  av_fifo_generic_read(param_1,*__ptr,iVar1,0);
  __ptr_00 = (void *)*param_1;
  __ptr[2] = __ptr[2] + iVar1;
  __ptr[5] = __ptr[5] + iVar1;
  av_free(__ptr_00);
  iVar1 = __ptr[1];
  iVar2 = __ptr[2];
  iVar3 = __ptr[3];
  *param_1 = *__ptr;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  param_1[3] = iVar3;
  iVar1 = __ptr[5];
  param_1[4] = __ptr[4];
  param_1[5] = iVar1;
  av_free(__ptr);
  return 0;
}
