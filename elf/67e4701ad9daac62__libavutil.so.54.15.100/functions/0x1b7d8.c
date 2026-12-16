// 功能：实现 av_buffer_make_writable：处理相关业务逻辑；调用 av_buffer_is_writable、av_buffer_alloc、memcpy、av_buffer_unref，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_buffer_make_writable
// 地址：0x1b7d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_buffer_make_writable(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_1;
  uVar2 = 0;
  iVar1 = av_buffer_is_writable(iVar3);
  if (iVar1 == 0) {
    iVar1 = av_buffer_alloc(*(undefined4 *)(iVar3 + 8));
    if (iVar1 != 0) {
      memcpy(*(void **)(iVar1 + 4),*(void **)(iVar3 + 4),*(size_t *)(iVar3 + 8));
      av_buffer_unref(param_1);
      *param_1 = iVar1;
      return 0;
    }
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
