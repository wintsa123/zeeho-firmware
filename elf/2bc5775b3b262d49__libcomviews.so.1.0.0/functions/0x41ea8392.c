// 功能：释放普通 QR 编码中间结构中的数据流/RS 块等缓冲。
// 名称：FUN_41ea8392
// 地址：0x41ea8392
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea8392(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 0xc));
  free(*(void **)((int)param_1 + 0x10));
  free(*(void **)((int)param_1 + 0x1c));
  free(param_1);
  return;
}
