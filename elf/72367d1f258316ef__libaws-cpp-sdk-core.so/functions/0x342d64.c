// 功能：调用包装器：从 Any_data 取出 DeepDeleteDirectory 回调对象并执行，返回删除是否成功。
// 名称：FUN_00342d64
// 地址：0x342d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00342d64(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00342d4e(param_2);
  FUN_0034311c(param_1,uVar1);
  return;
}
