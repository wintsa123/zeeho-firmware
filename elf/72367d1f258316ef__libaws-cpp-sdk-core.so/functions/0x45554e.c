// 功能：转发调用五参数的连接或 TLS 回调槽函数
// 名称：FUN_0045554e
// 地址：0x45554e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045554e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  if (*(int *)(param_5 + 0x48) != 0) {
    (**(code **)(param_5 + 0x48))(param_1,param_2,param_3,param_4,*(undefined4 *)(param_5 + 0x4c));
  }
  return;
}
