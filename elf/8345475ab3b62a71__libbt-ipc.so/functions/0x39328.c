// 功能：停止 main。
// 名称：stop_main
// 地址：0x39328
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 stop_main(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug(0,"stop_main",param_3,param_4,param_4);
  bt_thread_dead = 1;
  Blueware_Active_Thread();
  return 0;
}
