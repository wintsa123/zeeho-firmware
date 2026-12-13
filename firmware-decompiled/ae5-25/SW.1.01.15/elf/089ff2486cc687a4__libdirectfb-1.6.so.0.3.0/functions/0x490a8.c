// 功能：将调用转交给 fusion_skirmish_dismiss。
// 名称：dfb_gfxcard_unlock
// 地址：0x490a8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_unlock(void)

{
  fusion_skirmish_dismiss(*(int *)(card + 8) + 0x1d4);
  return;
}
