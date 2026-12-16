// 功能：设置全局默认协议参数：把 DAT_00685800 置为 0x22，把 DAT_00692831 置为 1 并返回 0。
// 名称：FUN_004e2d4e
// 地址：0x4e2d4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e2d4e(void)

{
  DAT_00685800 = 0x22;
  DAT_00692831 = 1;
  return 0;
}
