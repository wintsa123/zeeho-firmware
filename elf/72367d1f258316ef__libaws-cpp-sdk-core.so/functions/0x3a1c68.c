// 功能：释放 AdjustClockSkew 回调捕获的上下文指针（operator delete）。
// 名称：FUN_003a1c68
// 地址：0x3a1c68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1c68(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_003a1c14(param_1);
  if ((void *)*puVar1 != (void *)0x0) {
    operator_delete((void *)*puVar1);
  }
  return;
}
