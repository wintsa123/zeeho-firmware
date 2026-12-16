// 功能：引用计数调整的运行时分派（无返回值）：根据 FUN_003f5ea2 的结果选择非原子 FUN_003f5f60 或带屏障 FUN_003f5f06。
// 名称：FUN_003f5fc0
// 地址：0x3f5fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003f5fc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_003f5ea2();
  if (iVar1 == 0) {
    FUN_003f5f60(param_1,param_2);
  }
  else {
    FUN_003f5f06(param_1,param_2);
  }
  return;
}
