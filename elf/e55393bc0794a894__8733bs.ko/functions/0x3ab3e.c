// 功能：实现 change_band_update_ie：设置、写入或发送数据；调用 rtw_add_bcn_ie、rtw_set_supported_rate、UpdateBrateTbl、rtw_remove_bcn_ie，操作全局量 LAB_0003abb6，根据条件分支处理，读写参数对象字段。
// 名称：change_band_update_ie
// 地址：0x3ab3e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void change_band_update_ie(int param_1,int *param_2,uint param_3)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 local_21 [5];

  local_21[0] = 4;
  if (param_3 < 0x24) {
    bVar3 = *(byte *)(param_1 + 0x2a82);
    bVar4 = bVar3 & 1;
    bVar2 = bVar4;
    if ((bVar3 & 1) != 0) {
      bVar2 = 4;
    }
    if ((bVar3 & 2) == 0) {
      rtw_add_bcn_ie(param_1,param_2,0x2a,local_21,1);
      rtw_set_supported_rate(param_2 + 0x1c,bVar4);
      UpdateBrateTbl(param_1,param_2 + 0x1c);
      bVar3 = bVar2;
    }
    else {
      bVar3 = bVar2 + 8;
      rtw_add_bcn_ie(param_1,param_2,0x2a,local_21,1);
      piVar1 = param_2 + 0x1c;
      rtw_set_supported_rate(piVar1,bVar4 | 2);
      UpdateBrateTbl(param_1,piVar1);
      if (8 < bVar3) {
        rtw_add_bcn_ie(param_1,param_2,1,piVar1,8);
        rtw_add_bcn_ie(param_1,param_2,0x32,param_2 + 0x1e,bVar2);
        goto LAB_0003abb6;
      }
    }
  }
  else {
    rtw_remove_bcn_ie(param_1,param_2,0x2a);
    rtw_set_supported_rate(param_2 + 0x1c,4);
    UpdateBrateTbl(param_1,param_2 + 0x1c);
    bVar3 = 8;
  }
  rtw_add_bcn_ie(param_1,param_2,1,param_2 + 0x1c,bVar3);
  rtw_remove_bcn_ie(param_1,param_2,0x32);
LAB_0003abb6:
  *param_2 = param_2[0x22] + 0x94;
  return;
}
