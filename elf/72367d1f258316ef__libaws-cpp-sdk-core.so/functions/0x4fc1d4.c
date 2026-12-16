// 功能：设置全局特性开关：把参数写入 DAT_006928dd 并返回 0。
// 名称：FUN_004fc1d4
// 地址：0x4fc1d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fc1d4(undefined1 param_1)

{
  DAT_006928dd = param_1;
  return 0;
}
