// 功能：引用计数增加的运行时分派：依据 FUN_003f9a8c 在非原子与带屏障原子路径间选择。
// 名称：FUN_003f9b6a
// 地址：0x3f9b6a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f9b6a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_003f9a8c();
  if (iVar1 == 0) {
    uVar2 = FUN_003f9b1e(param_1,param_2);
  }
  else {
    uVar2 = FUN_003f9ab8(param_1,param_2);
  }
  return uVar2;
}
