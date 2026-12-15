// 功能：引用计数增加的运行时分派：按 FUN_003ff322 结果选择原子或非原子路径。
// 名称：FUN_003ff3b0
// 地址：0x3ff3b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003ff3b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_003ff322();
  if (iVar1 == 0) {
    uVar2 = FUN_003ff386(param_1,param_2);
  }
  else {
    uVar2 = FUN_003ff350(param_1,param_2);
  }
  return uVar2;
}
