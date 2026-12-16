// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrMblkDataCreate、CsrHciVendorSpecificCommandReq_struct、CsrSchedMessagePut。
// 名称：FUN_002967e8
// 地址：0x2967e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002967e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = CsrMblkDataCreate(param_2,param_3,1);
  uVar1 = CsrHciVendorSpecificCommandReq_struct(2,uVar1);
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar1);
  return;
}
