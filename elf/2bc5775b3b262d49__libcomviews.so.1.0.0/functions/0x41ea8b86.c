// 功能：释放 QRinput 单个数据块：数据缓冲、编码位流与结构体。
// 名称：FUN_41ea8b86
// 地址：0x41ea8b86
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea8b86(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)((int)param_1 + 8));
  BitStream_free(*(undefined4 *)((int)param_1 + 0xc));
  free(param_1);
  return;
}
