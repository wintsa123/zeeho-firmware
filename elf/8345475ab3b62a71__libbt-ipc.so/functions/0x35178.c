// 功能：查询 A2DP 接收（sink）状态是否为 5，输出布尔值。
// 名称：BTSrv_isA2dpInOn
// 地址：0x35178
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_isA2dpInOn(undefined4 param_1)

{
  int iVar1;

  bw_debug("[IF]\t","%s","BTSrv_isA2dpInOn");
  iVar1 = a2dp_sink_get_state();
  *(bool *)param_1 = iVar1 == 5;
  return 0;
}
