// 功能：shared_ptr 引用计数增加的运行时分派：调用 FUN_003ecf0c 探测原子能力，为 0 走非原子 FUN_003ecf9e，否则走带屏障 FUN_003ecf38。
// 名称：FUN_003ecfea
// 地址：0x3ecfea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003ecfea(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_003ecf0c();
  if (iVar1 == 0) {
    uVar2 = FUN_003ecf9e(param_1,param_2);
  }
  else {
    uVar2 = FUN_003ecf38(param_1,param_2);
  }
  return uVar2;
}
