// 功能：将调用转交给 session_tracker_cmd。
// 名称：session_tracker_del_cmd
// 地址：0x13dd6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void session_tracker_del_cmd
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  session_tracker_cmd(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}
