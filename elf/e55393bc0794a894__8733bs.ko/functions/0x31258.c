// 功能：将调用转交给 dump_mgntframe_and_wait_ack_timeout。
// 名称：dump_mgntframe_and_wait_ack
// 地址：0x31258
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_mgntframe_and_wait_ack
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  dump_mgntframe_and_wait_ack_timeout(param_1,param_2,500,param_4,param_4);
  return;
}
