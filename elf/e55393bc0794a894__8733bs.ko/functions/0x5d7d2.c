// 功能：实现 _rtw_p2p_set_role：设置、写入或发送数据；调用 rtw_mi_update_iface_status，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_p2p_set_role
// 地址：0x5d7d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_p2p_set_role(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_1[0xb9];
  if (iVar1 != param_2) {
    param_1[0xb9] = param_2;
    rtw_mi_update_iface_status(*param_1 + 0x18,0,param_3,iVar1,param_4);
  }
  return;
}
