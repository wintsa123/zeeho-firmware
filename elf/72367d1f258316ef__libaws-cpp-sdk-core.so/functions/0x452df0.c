// 功能：销毁通道槽位：存在处理程序时调用 destroy 回调后释放槽位
// 名称：FUN_00452df0
// 地址：0x452df0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00452df0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[4] != 0) {
      aws_channel_handler_destroy(param_1[4]);
    }
    aws_mem_release(*param_1,param_1);
  }
  return;
}
