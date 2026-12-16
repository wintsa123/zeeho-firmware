// 功能：实现 av_frame_clone：复制、移动或整理数据；调用 av_frame_alloc、av_frame_ref、av_frame_free，根据条件分支处理，返回处理结果。
// 名称：av_frame_clone
// 地址：0x212d4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_frame_clone(undefined4 param_1)

{
  int iVar1;
  int local_c;

  local_c = av_frame_alloc();
  if ((local_c != 0) && (iVar1 = av_frame_ref(local_c,param_1), iVar1 < 0)) {
    av_frame_free(&local_c);
  }
  return local_c;
}
