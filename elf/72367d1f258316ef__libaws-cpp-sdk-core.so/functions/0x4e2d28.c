// 功能：返回默认协议版本码：当 FUN_004e2d00 检查失败时返回 0x21（TLS 1.2），检查通过时返回 0x22（TLS 1.3）。
// 名称：FUN_004e2d28
// 地址：0x4e2d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e2d28(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_004e2d00();
  if (iVar1 == 0) {
    uVar2 = 0x21;
  }
  else {
    uVar2 = 0x22;
  }
  return uVar2;
}
