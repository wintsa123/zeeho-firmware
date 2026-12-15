// 功能：实现 av_buffer_alloc：初始化、分配或创建对象并建立所需关联；调用 av_malloc、av_buffer_create、av_freep，根据条件分支处理，返回处理结果。
// 名称：av_buffer_alloc
// 地址：0x1b6c8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_buffer_alloc(undefined4 param_1)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = 0;
  local_1c[0] = av_malloc();
  iVar1 = 0;
  if (local_1c[0] != 0) {
    iVar1 = av_buffer_create(local_1c[0],param_1,av_buffer_default_free + 1,0,0);
    if (iVar1 == 0) {
      av_freep(local_1c);
      return 0;
    }
  }
  return iVar1;
}
