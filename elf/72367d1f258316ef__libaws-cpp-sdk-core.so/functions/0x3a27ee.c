// 功能：从 XML Outcome 转换回调（39dec8）捕获区取上下文指针，经 3a2f24/3a2f3c 两段访问。
// 名称：FUN_003a27ee
// 地址：0x3a27ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a27ee(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2f38(param_1);
  uVar1 = FUN_003a2f50(uVar1);
  return uVar1;
}
