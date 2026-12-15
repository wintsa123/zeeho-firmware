// 功能：将调用转交给 session_tracker_cmd。
// 名称：session_tracker_add_cmd
// 地址：0x13dba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void session_tracker_add_cmd
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  session_tracker_cmd(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}
