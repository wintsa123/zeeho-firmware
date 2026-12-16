// 功能：std::string 拷贝构造：由 param_2 构造临时字符串供 39fda6 的只读查找使用。
// 名称：FUN_0039fd48
// 地址：0x39fd48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fd48(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [24];

  uVar1 = FUN_003a17e4(param_2);
  FUN_003843c0(auStack_20,uVar1);
  FUN_003a17fa(param_1,auStack_20);
  FUN_003843a6(auStack_20);
  return param_1;
}
