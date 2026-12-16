// 功能：设置可发现超时的接口占位实现，仅记录参数日志并返回 0。
// 名称：BTSrv_setDiscoverableTimeout
// 地址：0x35120
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSrv_setDiscoverableTimeout
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bw_debug("[IF]\t","%s,%d","BTSrv_setDiscoverableTimeout",param_1,param_4);
  return 0;
}
