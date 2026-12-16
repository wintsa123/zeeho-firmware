// 功能：检查 AES-CBC 算法能力：调用 0x50dd28 与 0x54135c 返回布尔；入参 无显式参数，返回单字节标志/状态。
// 名称：FUN_005413cc
// 地址：0x5413cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005413cc(void)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;

  cVar1 = FUN_0050dd28();
  if ((cVar1 == '\x01') || (iVar2 = FUN_0054135c(), iVar2 == 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
