// 功能：销毁 signable 对象：对象与 vtable 非空时调用 vtable 的销毁槽。
// 名称：aws_signable_destroy
// 地址：0x41ebaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_signable_destroy(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1);
  }
  return;
}
