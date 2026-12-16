// 功能：ECS/IMDS 凭证获取的异步完成回调：把凭证结果与错误码交给用户回调并传入保存的上下文，然后销毁该请求上下文。
// 名称：FUN_0041702c
// 地址：0x41702c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041702c(undefined4 param_1,undefined4 param_2,int param_3)

{
  (**(code **)(param_3 + 8))(param_1,param_2,*(undefined4 *)(param_3 + 0x1c));
  FUN_00416f80(param_3);
  return;
}
