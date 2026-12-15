// 功能：调用 FUN_004ffb1c 处理两个参数，失败返回 -1，成功返回 0。
// 名称：FUN_0050048c
// 地址：0x50048c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0050048c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004ffb1c(param_1,param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
