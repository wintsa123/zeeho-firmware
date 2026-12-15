// 功能：检查连接握手类型标志是否包含指定掩码
// 名称：FUN_004b1998
// 地址：0x4b1998
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b1998(int param_1,uint param_2)

{
  undefined1 uVar1;

  if ((param_1 == 0) || ((param_2 & *(uint *)(param_1 + 0x69c)) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
