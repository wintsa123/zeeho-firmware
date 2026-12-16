// 功能：释放滤镜私有结构的表达式数组，逐项销毁并清空指针，最后释放整个数组。
// 名称：entry
// 地址：0x1f3c0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void entry(byte *context)
{
  byte *priv = *(byte **)(context + 0x2c);
  void ***items = (void ***)(priv + 0x30);
  for (int i = 0; i < *(int *)(priv + 0x1c); ++i) {
    av_expr_free((*items)[i]);
    (*items)[i] = NULL;
  }
  av_freep(items);
}
