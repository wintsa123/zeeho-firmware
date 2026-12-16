// 功能：校验连接回调结果码仅为 0 或 1
// 名称：FUN_00455930
// 地址：0x455930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00455930(int param_1)

{
  undefined1 uVar1;

  if ((param_1 == 0) || (param_1 == 1)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
