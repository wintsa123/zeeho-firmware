// 功能：调用 av_mallocz 并返回其结果。
// 名称：av_abuffersink_params_alloc
// 地址：0x3c204
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003c210) */

undefined4 av_abuffersink_params_alloc(void)

{
  undefined4 uVar1;

  uVar1 = av_mallocz(0x14);
  return uVar1;
}
