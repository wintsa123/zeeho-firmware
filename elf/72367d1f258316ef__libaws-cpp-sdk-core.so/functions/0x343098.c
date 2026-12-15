// 功能：回调对象访问辅助：转调 _Any_data::_M_access 读取存储的函数对象字段后返回，供目录遍历回调链复用。
// 名称：FUN_00343098
// 地址：0x343098
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00343098(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003432b0(param_1);
  uVar1 = FUN_003432c8(uVar1);
  return uVar1;
}
