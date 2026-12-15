// 功能：蓝牙线程异常终止时通过 mBTSrv_ServiceCBK 通知服务层 BT_ERROR(0x105) 与 RESET_FINISHED(0x112) 两个事件。
// 名称：AT_INDICATE_THREAD_DEAD
// 地址：0x3cb90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_THREAD_DEAD(void)

{
  if (mBTSrv_ServiceCBK == (code *)0x0) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_THREAD_DEAD");
  }
  else {
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BT_ERROR");
    (*mBTSrv_ServiceCBK)(0,0x105);
  }
  if (mBTSrv_ServiceCBK == (code *)0x0) {
    bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_THREAD_DEAD");
    return;
  }
  bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_RESET_FINISHED");
                    /* WARNING: Could not recover jumptable at 0x0003cbe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*mBTSrv_ServiceCBK)(0,0x112);
  return;
}
