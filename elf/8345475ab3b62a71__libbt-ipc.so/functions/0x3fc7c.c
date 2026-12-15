// 功能：绑定结果指示：按结果码通过 mBTSrv_ServiceCBK 上报未绑定(0x109)或已绑定(0x108)事件。
// 名称：AT_INDICATE_BOND_RESULT
// 地址：0x3fc7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void AT_INDICATE_BOND_RESULT(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 local_18;
  undefined2 local_14;

  local_18 = *param_1;
  local_14 = *(undefined2 *)(param_1 + 1);
  if (param_3 == 0) {
    if (mBTSrv_ServiceCBK == (code *)0x0) {
LAB_0003fcc2:
      bw_debug("[IF]\t","%s CB: is NULL","AT_INDICATE_BOND_RESULT");
      return;
    }
    bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BOND_NONE");
    (*mBTSrv_ServiceCBK)(&local_18,0x109,0);
  }
  else if (param_3 == 2) {
    if (mBTSrv_ServiceCBK != (code *)0x0) {
      bw_debug("[IF]\t","CB: %s:%s","mBTSrv_ServiceCBK","EVENT_SRV_BOND_BONDED");
      (*mBTSrv_ServiceCBK)(&local_18,0x108,0);
      return;
    }
    goto LAB_0003fcc2;
  }
  return;
}
