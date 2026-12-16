// 功能：更新 hidden_ssid。
// 名称：update_hidden_ssid
// 地址：0x31be4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int update_hidden_ssid(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_14;

  iVar1 = rtw_get_ie(param_1,0,&local_14,param_2);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  else if (local_14 < 1) {
    local_14 = 0;
  }
  else if (param_3 == 1) {
    iVar2 = iVar1 + local_14 + 2;
    *(undefined1 *)(iVar1 + 1) = 0;
    _rtw_memcpy(iVar1 + 2,iVar2,param_2 - (iVar2 - param_1));
    local_14 = -local_14;
  }
  else if (param_3 == 2) {
    _rtw_memset(iVar1 + 2,0);
    local_14 = 0;
  }
  else {
    local_14 = 0;
  }
  return local_14;
}
