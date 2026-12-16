// 功能：连接参数准备回调任务：在事件循环线程安装 socket/TLS 处理器并执行连接回调
// 名称：s_aws_connection_args_setup_callback_task_fn
// 地址：0x4552d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_aws_connection_args_setup_callback_task_fn(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_004551ba(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34),
                 *(undefined4 *)(param_2 + 0x38));
  }
  FUN_00455294(param_2);
  return;
}
