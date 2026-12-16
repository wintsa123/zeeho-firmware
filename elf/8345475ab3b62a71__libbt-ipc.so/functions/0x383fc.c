// 功能：BLE 去初始化接口的占位实现，仅打印 [IF] 日志并返回 0。
// 名称：BleDeinit
// 地址：0x383fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BleDeinit(void)

{
  undefined4 in_r3;

  bw_debug("[IF]\t","%s","BleDeinit",in_r3,in_r3);
  return 0;
}
