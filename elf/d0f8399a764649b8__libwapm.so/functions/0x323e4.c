// 功能：调用 free 释放堆内存。
// 名称：WebRtcNsx_Free
// 地址：0x323e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNsx_Free(void *param_1)

{
  free(param_1);
  return 0;
}
