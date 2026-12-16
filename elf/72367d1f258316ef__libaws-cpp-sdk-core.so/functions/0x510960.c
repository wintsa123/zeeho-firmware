// 功能：校验摘要上下文的内部 EVP 状态：调用 FUN_0050c584(+0x18)，失败返回 -1；若 FUN_0050e4fc 非零再校验 +0x20，否则直接成功。
// 名称：FUN_00510960
// 地址：0x510960
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00510960(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0050c584(param_1 + 0x18);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0050e4fc();
    if ((iVar1 == 0) || (iVar1 = FUN_0050c584(param_1 + 0x20), -1 < iVar1)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}
