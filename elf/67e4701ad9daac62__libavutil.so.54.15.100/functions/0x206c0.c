// 功能：实现 av_frame_alloc：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、av_freep、memset、av_frame_set_best_effort_timestamp、av_frame_set_pkt_duration，根据条件分支处理，返回处理结果。
// 名称：av_frame_alloc
// 地址：0x206c0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void * av_frame_alloc(void)

{
  void *__s;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 in_r3;

  __s = (void *)av_mallocz(0x1e0);
  if (__s != (void *)0x0) {
    *(undefined4 *)((int)__s + 0x40) = 0;
    av_freep((undefined4 *)((int)__s + 0x40));
    memset(__s,0,0x1e0);
    *(undefined4 *)((int)__s + 0x90) = 0;
    *(undefined4 *)((int)__s + 0x94) = 0x80000000;
    *(undefined4 *)((int)__s + 0x98) = 0;
    *(undefined4 *)((int)__s + 0x9c) = 0x80000000;
    *(undefined4 *)((int)__s + 0x88) = 0;
    *(undefined4 *)((int)__s + 0x8c) = 0x80000000;
    av_frame_set_best_effort_timestamp(__s);
    av_frame_set_pkt_duration(__s,extraout_r1,0,0,in_r3);
    av_frame_set_pkt_pos(__s,extraout_r1_00,0xffffffff,0xffffffff);
    av_frame_set_pkt_size(__s,0xffffffff);
    *(undefined4 *)((int)__s + 0x7c) = 0;
    *(undefined4 *)((int)__s + 0x19c) = 0;
    *(undefined4 *)((int)__s + 0x1ac) = 0;
    *(void **)((int)__s + 0x40) = __s;
    *(undefined4 *)((int)__s + 0x54) = 1;
    *(undefined4 *)((int)__s + 0x80) = 1;
    *(undefined4 *)((int)__s + 0x50) = 0xffffffff;
    *(undefined4 *)((int)__s + 0x1a0) = 2;
    *(undefined4 *)((int)__s + 0x1a4) = 2;
    *(undefined4 *)((int)__s + 0x1a8) = 2;
  }
  return __s;
}
