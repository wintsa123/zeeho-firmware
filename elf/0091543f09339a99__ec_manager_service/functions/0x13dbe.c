// 功能：Startup 动作执行器：以 param_5+0xc 处的 ECManagerService 调用 FUN_00012f06 发送状态机消息 0，并返回空结果句柄。
// 名称：FUN_00013dbe
// 地址：0x13dbe
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4
FUN_00013dbe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  FUN_00012f06(param_5 + 0xc,param_4);
  FUN_00013da8(param_1,0);
  return param_1;
}
