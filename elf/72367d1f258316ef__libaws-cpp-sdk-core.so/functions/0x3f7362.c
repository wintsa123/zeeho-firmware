// 功能：控制块销毁对象：从控制块存储取 HttpClientStream 指针，调用 FUN_003f656c 释放 HttpStream 包装器。
// 名称：FUN_003f7362
// 地址：0x3f7362
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f7362(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003f741c(param_1 + 0xc);
  FUN_003f656c(uVar1,*(undefined4 *)(param_1 + 0x14));
  return;
}
