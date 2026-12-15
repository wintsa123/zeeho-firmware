// 功能：初始化全局内存管理常量：把构造块大小/阈值设为 0x1000，并把函数指针槽分别写成 FUN_004f70bd 与 FUN_004f6c83，返回 0。
// 名称：FUN_004f6c1c
// 地址：0x4f6c1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f6c1c(void)

{
  DAT_00685858 = 0x1000;
  DAT_00685864 = 0x4f70bd;
  DAT_00685868 = 0x4f6c83;
  return 0;
}
