// 功能：实现 avfilter_graph_free：清理、释放相关资源或注销对象；调用 avfilter_free、FUN_000428a0、av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avfilter_graph_free
// 地址：0x3a108
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avfilter_graph_free(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  while (*(int *)(iVar1 + 0x14) != 0) {
    avfilter_free(**(undefined4 **)(iVar1 + 8));
    iVar1 = *param_1;
  }
  FUN_000428a0();
  av_freep(*param_1 + 0x30);
  av_freep(*param_1 + 0xc);
  av_freep(*param_1 + 0x2c);
  av_freep(*param_1 + 0x10);
  av_freep(*param_1 + 8);
  av_freep(*param_1 + 0x20);
  av_freep(param_1);
  return;
}
