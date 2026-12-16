// 功能：初始化算法上下文：调用 FUN_00515720 初始化 param_1，失败返回 -1；成功后以三个零参数调用 FUN_005159cc 完成默认设置并返回其结果。
// 名称：FUN_004bab80
// 地址：0x4bab80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004bab80(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00515720(param_1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_005159cc(param_1,0,0,0);
  }
  return uVar2;
}
