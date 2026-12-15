// 功能：检查全局初始化状态：依次调用 FUN_0047dd10 和 FUN_0047d1dc，两者均返回非零时返回 1，否则返回 0。
// 名称：FUN_004e2d00
// 地址：0x4e2d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004e2d00(void)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_0047dd10();
  if ((iVar1 == 0) || (iVar1 = FUN_0047d1dc(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
