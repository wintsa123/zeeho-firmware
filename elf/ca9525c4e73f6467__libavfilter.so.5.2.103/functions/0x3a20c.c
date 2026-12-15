// 功能：实现 avfilter_graph_create_filter：初始化、分配或创建对象并建立所需关联；调用 avfilter_graph_alloc_filter、avfilter_init_str、avfilter_free，根据条件分支处理，读写参数对象字段。
// 名称：avfilter_graph_create_filter
// 地址：0x3a20c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int avfilter_graph_create_filter
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6)

{
  int iVar1;

  iVar1 = avfilter_graph_alloc_filter(param_6);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = avfilter_init_str(iVar1,param_4);
    if (iVar1 < 0) {
      if (*param_1 != 0) {
        avfilter_free();
      }
      *param_1 = 0;
      return iVar1;
    }
    iVar1 = 0;
  }
  return iVar1;
}
