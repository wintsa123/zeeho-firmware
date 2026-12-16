// 功能：实现 gcoOS_ProfileEnd：处理相关业务逻辑；调用 gcoOS_Print，使用字符串 "10) System memory - current: %u "，并访问全局量 DAT_00055498，返回处理结果。
// 名称：gcoOS_ProfileEnd
// 地址：0x364b4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_ProfileEnd(void)

{
  gcoOS_Print("10) System memory - current: %u \n",*(undefined4 *)(DAT_00055498 + 0x20));
  gcoOS_Print("11) System memory - maximum: %u \n",*(undefined4 *)(DAT_00055498 + 0x24));
  gcoOS_Print("12) System memory - total: %u \n",
              *(int *)(DAT_00055498 + 0x20) + *(int *)(DAT_00055498 + 0x2c));
  gcoOS_Print("13) System memory - allocation count: %u \n",*(undefined4 *)(DAT_00055498 + 0x1c));
  gcoOS_Print("14) System memory - deallocation count: %u \n",*(undefined4 *)(DAT_00055498 + 0x28));
  return 0;
}
