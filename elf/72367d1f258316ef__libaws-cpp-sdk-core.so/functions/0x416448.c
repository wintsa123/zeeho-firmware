// 功能：ECS HTTP 请求完成回调：销毁请求消息并关闭连接，非 200 或有错误时记录错误码，随后解析响应缓冲。
// 名称：FUN_00416448
// 地址：0x416448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00416448(undefined4 param_1,int param_2,int param_3)

{
  aws_http_message_destroy(*(undefined4 *)(param_3 + 0x14));
  *(undefined4 *)(param_3 + 0x14) = 0;
  (**(code **)(*(int *)(*(int *)(*(int *)(param_3 + 4) + 0x10) + 4) + 0x20))(param_1);
  if ((*(int *)(param_3 + 0x28) != 200) || (param_2 != 0)) {
    *(undefined4 *)(param_3 + 0x18) = 0;
    if (param_2 == 0) {
      *(undefined4 *)(param_3 + 0x2c) = 0x180b;
    }
    else {
      *(int *)(param_3 + 0x2c) = param_2;
    }
  }
  FUN_0041608e(param_3);
  return;
}
