// 功能：实现 rtl8733bs_hal_mgmt_xmit_enqueue：设置、写入或发送数据；调用 rtw_mgmt_xmitframe_enqueue、_rtw_up_sema、rtw_free_xmitframe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtl8733bs_hal_mgmt_xmit_enqueue
// 地址：0xb34e6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtl8733bs_hal_mgmt_xmit_enqueue(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = rtw_mgmt_xmitframe_enqueue();
  if (iVar1 == 1) {
    _rtw_up_sema(param_1 + 0x10d0);
  }
  else {
    rtw_free_xmitframe(param_1 + 0x1038,param_2);
    uVar2 = *(uint *)(param_1 + 0x10b0);
    *(uint *)(param_1 + 0x10b0) = uVar2 + 1;
    *(uint *)(param_1 + 0x10b4) = *(int *)(param_1 + 0x10b4) + (uint)(0xfffffffe < uVar2);
  }
  return iVar1 == 1;
}
