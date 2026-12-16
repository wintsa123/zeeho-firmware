// 功能：shared_ptr 引用计数调整的无返回值分派：按能力探测结果选择非原子 FUN_003ecfc8 或原子 FUN_003ecf6e。
// 名称：FUN_003ed028
// 地址：0x3ed028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003ed028(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_003ecf0c();
  if (iVar1 == 0) {
    FUN_003ecfc8(param_1,param_2);
  }
  else {
    FUN_003ecf6e(param_1,param_2);
  }
  return;
}
