// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 __android_log_print、bt_phone_send_mgr_msg，使用字符串 "pPhoneCtrl NULL "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e3b0
// 地址：0x3e3b0
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e3b0(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    __android_log_print(6,0,"pPhoneCtrl NULL\n",param_4,param_4);
    uVar1 = 1;
  }
  else {
    bt_phone_send_mgr_msg();
    uVar1 = 0;
  }
  return uVar1;
}
