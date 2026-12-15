// 功能：调用 FUN_0057472e 并返回其结果。
// 名称：FUN_00574994
// 地址：0x574994
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00574994(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0057472e(*(undefined4 *)(param_1 + 0x10),param_2);
  return uVar1;
}
