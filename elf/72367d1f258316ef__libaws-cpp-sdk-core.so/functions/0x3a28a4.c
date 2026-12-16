// 功能：从 XML 解析并构建回调（39deee）捕获区取上下文指针，经 3a2f60/3a2f78 两段访问。
// 名称：FUN_003a28a4
// 地址：0x3a28a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003a28a4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003a2f7e(param_1);
  uVar1 = FUN_003a2f96(uVar1);
  return uVar1;
}
