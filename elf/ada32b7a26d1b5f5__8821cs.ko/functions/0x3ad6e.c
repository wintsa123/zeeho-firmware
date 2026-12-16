// 功能：实现 change_band_update_ie：设置、写入或发送数据；调用 rtw_add_bcn_ie、rtw_vht_ies_detach、rtw_set_supported_rate、UpdateBrateTbl、rtw_remove_bcn_ie，操作全局量 LAB_0003adf0，根据条件分支处理，读写参数对象字段。
// 名称：change_band_update_ie
// 地址：0x3ad6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void change_band_update_ie(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 local_21 [5];

  iVar1 = *(int *)(param_1 + 0x14);
  local_21[0] = 4;
  if (param_3 < 0x24) {
    bVar4 = *(byte *)(param_1 + 0x2ada);
    bVar5 = bVar4 & 1;
    bVar3 = bVar5;
    if ((bVar4 & 1) != 0) {
      bVar3 = 4;
    }
    if ((bVar4 & 2) == 0) {
      rtw_add_bcn_ie(param_1,param_2,0x2a,local_21,1);
      rtw_vht_ies_detach(param_1,param_2);
      rtw_set_supported_rate(param_2 + 0x1c,bVar5);
      UpdateBrateTbl(param_1,param_2 + 0x1c);
      bVar4 = bVar3;
    }
    else {
      bVar4 = bVar3 + 8;
      rtw_add_bcn_ie(param_1,param_2,0x2a,local_21,1);
      rtw_vht_ies_detach(param_1,param_2);
      piVar2 = param_2 + 0x1c;
      rtw_set_supported_rate(piVar2,bVar5 | 2);
      UpdateBrateTbl(param_1,piVar2);
      if (8 < bVar4) {
        rtw_add_bcn_ie(param_1,param_2,1,piVar2,8);
        rtw_add_bcn_ie(param_1,param_2,0x32,param_2 + 0x1e,bVar3);
        goto LAB_0003adf0;
      }
    }
  }
  else {
    rtw_remove_bcn_ie(param_1,param_2,0x2a);
    if ((((*(char *)(param_1 + 0x574) == '\x01') && (*(char *)(param_1 + 0x2ed5) != '\0')) &&
        ((*(byte *)(param_1 + 0x2ada) & 0x40) != 0)) && ((*(byte *)(iVar1 + 0x682) & 1) != 0)) {
      if (*(char *)(param_1 + 0x5bc) == '\0') {
        if (*(char *)(param_1 + 0x2ed5) == '\x02') {
          rtw_vht_ies_attach(param_1,param_2);
        }
      }
      else {
        rtw_reattach_vht_ies(param_1,param_2);
      }
    }
    rtw_set_supported_rate(param_2 + 0x1c,4);
    UpdateBrateTbl(param_1,param_2 + 0x1c);
    bVar4 = 8;
  }
  rtw_add_bcn_ie(param_1,param_2,1,param_2 + 0x1c,bVar4);
  rtw_remove_bcn_ie(param_1,param_2,0x32);
LAB_0003adf0:
  *param_2 = param_2[0x22] + 0x94;
  return;
}
