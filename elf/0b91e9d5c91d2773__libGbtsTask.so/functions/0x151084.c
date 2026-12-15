// 功能：移动可重叠的内存区间（memmove）。
// 名称：CsrSbcMemMove
// 地址：0x151084
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001510a6) */

void CsrSbcMemMove(void *param_1,void *param_2,size_t param_3)

{
  memmove(param_1,param_2,param_3);
  return;
}
