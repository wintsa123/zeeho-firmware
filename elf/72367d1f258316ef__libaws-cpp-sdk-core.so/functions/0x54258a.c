// 功能：检查复合 AES-SHA 算法是否可用：调用 0x50dd28 与 0x54257c 返回布尔；入参 无显式参数，返回布尔判断结果。
// 名称：FUN_0054258a
// 地址：0x54258a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_0054258a(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_0050dd28();
  if (iVar1 == 0) {
    iVar1 = FUN_0054257c();
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
