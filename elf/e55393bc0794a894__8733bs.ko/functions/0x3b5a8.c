// 功能：实现 rtw_set_external_auth_status：设置、写入或发送数据；调用 _rtw_memcpy、rtw_cfg80211_external_auth_status，读写参数对象字段。
// 名称：rtw_set_external_auth_status
// 地址：0x3b5a8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_external_auth_status(int param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint local_54;
  undefined1 auStack_50 [6];
  undefined1 auStack_4a [32];
  byte local_2a;
  uint local_28;
  undefined2 local_24;
  undefined1 auStack_22 [18];

  uVar2 = *(undefined4 *)(param_1 + 0x463c);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd14);
  local_54 = (uint)param_2[1] << 0x10 | (uint)*param_2 << 0x18 | (uint)param_2[3] |
             (uint)param_2[2] << 8;
  _rtw_memcpy(auStack_50,param_2 + 4,6);
  _rtw_memcpy(auStack_4a,param_2 + 10,0x20);
  local_2a = param_2[0x31];
  local_28 = (uint)param_2[0x3b] << 0x10 | (uint)param_2[0x3a] << 0x18 | (uint)param_2[0x3d] |
             (uint)param_2[0x3c] << 8;
  local_24 = CONCAT11(param_2[0x3e],param_2[0x3f]);
  _rtw_memcpy(auStack_22,param_2 + 0x40,0x10);
  rtw_cfg80211_external_auth_status(uVar1,uVar2,&local_54);
  return;
}
