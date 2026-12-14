// 功能：Activate 动作执行器：对服务本体调用 FUN_00012f7a 向状态机发送 what=4 的激活消息并返回空结果句柄。
// 名称：FUN_00013e60
// 地址：0x13e60
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4
FUN_00013e60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  FUN_00012f7a(param_5 + 0xc,param_4);
  FUN_00013da8(param_1,0);
  return param_1;
}
