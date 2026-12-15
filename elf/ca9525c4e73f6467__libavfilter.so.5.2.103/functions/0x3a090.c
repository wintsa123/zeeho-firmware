// 功能：实现 avfilter_graph_alloc：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、av_freep、av_opt_set_defaults，操作全局量 PTR_s_AVFilterGraph_000b4c9c，根据条件分支处理，返回处理结果。
// 名称：avfilter_graph_alloc
// 地址：0x3a090
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 * avfilter_graph_alloc(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *local_c;

  puVar1 = (undefined4 *)av_mallocz(0x3c);
  local_c = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = av_mallocz(8);
    puVar1[8] = uVar2;
    if (local_c[8] == 0) {
      av_freep(&local_c);
      local_c = (undefined4 *)0x0;
    }
    else {
      *local_c = &PTR_s_AVFilterGraph_000b4c9c;
      av_opt_set_defaults(local_c);
    }
  }
  return local_c;
}
