// 功能：实现 av_buffer_allocz：处理相关业务逻辑；调用 av_buffer_alloc、memset，根据条件分支处理，返回处理结果。
// 名称：av_buffer_allocz
// 地址：0x1b70c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_buffer_allocz(size_t param_1)

{
  int iVar1;

  iVar1 = av_buffer_alloc();
  if (iVar1 != 0) {
    memset(*(void **)(iVar1 + 4),0,param_1);
  }
  return iVar1;
}
