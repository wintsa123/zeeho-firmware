// 功能：AccWakeFailedNotice 动作执行器：调用 FUN_000130bc(param_4+0xc) 向状态机发送 what=10 的唤醒失败消息，并返回空结果句柄。
// 名称：FUN_00013ede
// 地址：0x13ede
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_00013ede(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  FUN_000130bc(param_4 + 0xc);
  FUN_00013da8(param_1,0);
  return param_1;
}
