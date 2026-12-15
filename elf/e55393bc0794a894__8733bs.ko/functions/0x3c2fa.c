// 功能：实现 _rtw_mi_update_csa：设置、写入或发送数据；调用 _update_beacon，使用字符串 "update CSA count"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_mi_update_csa
// 地址：0x3c2fa
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_update_csa(int param_1)

{
  if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
    return 1;
  }
  _update_beacon(param_1,0x25,0,1,0,"update CSA count");
  return 1;
}
