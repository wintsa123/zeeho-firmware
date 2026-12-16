// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 del_timer、mod_timer、rtw_rfctl_is_tx_blocked_by_ch_waiting、_alloc_mgtxmitframe、update_mgntframe_attrib，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031640
// 地址：0x31640
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_00031640(int param_1,undefined4 param_2,undefined2 param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 local_22 [3];

  local_22[0] = param_3;
  if (*(int *)(param_1 + 0x43e4) != 0) {
    if (*(char *)(param_1 + 0x43cc) != '\0') {
      del_timer(param_1 + 0x415c);
      mod_timer(param_1 + 0x415c,jiffies + 1);
    }
  }
  iVar1 = rtw_rfctl_is_tx_blocked_by_ch_waiting(*(int *)(param_1 + 0x14) + 0x670);
  if (iVar1 == 0) {
    iVar1 = _alloc_mgtxmitframe(param_1 + 0x1098,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      update_mgntframe_attrib(param_1,iVar1 + 8);
      *(undefined1 *)(iVar1 + 0x76) = 0;
      *(undefined1 *)(iVar1 + 0xc2) = param_5;
      _rtw_memset(*(undefined4 *)(iVar1 + 0xd8),0,0x70);
      iVar3 = *(int *)(iVar1 + 0xd8);
      *(undefined2 *)(iVar3 + 0x30) = 0;
      _rtw_memcpy(iVar3 + 0x34,param_2,6);
      _rtw_memcpy(iVar3 + 0x3a,param_1 + 0x47c8,6);
      uVar2 = get_my_bssid(param_1 + 0xb86);
      _rtw_memcpy(iVar3 + 0x40,uVar2,6);
      *(ushort *)(iVar3 + 0x46) = *(ushort *)(iVar3 + 0x46) & 0xf | *(short *)(param_1 + 0x70c) << 4
      ;
      *(short *)(param_1 + 0x70c) = *(short *)(param_1 + 0x70c) + 1;
      *(ushort *)(iVar3 + 0x30) = *(ushort *)(iVar3 + 0x30) & 0xff03 | 0xc0;
      *(undefined4 *)(iVar1 + 0x18) = 0x18;
      rtw_set_fixed_ie(iVar3 + 0x48,2,local_22,(undefined4 *)(iVar1 + 0x18));
      *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x18);
      if (param_4 == 0) {
        dump_mgntframe(param_1,iVar1);
        uVar2 = 1;
      }
      else {
        uVar2 = dump_mgntframe_and_wait_ack(param_1,iVar1);
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
