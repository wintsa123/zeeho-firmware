// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrMblkDataCreate、CsrHciVendorSpecificCommandReq_struct、CsrSchedMessagePut。
// 名称：FUN_0029761c
// 地址：0x29761c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029761c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = CsrMblkDataCreate(param_1,param_2,1);
  uVar1 = CsrHciVendorSpecificCommandReq_struct(3,uVar1);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar1);
  return;
}
