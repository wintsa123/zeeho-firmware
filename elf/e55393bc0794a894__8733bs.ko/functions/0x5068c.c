// 功能：实现 rtw_ap_set_sta_key：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_mfree、_rtw_init_listhead、_rtw_memcpy、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段。
// 名称：rtw_ap_set_sta_key
// 地址：0x5068c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
rtw_ap_set_sta_key(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined1 param_5
                  ,undefined1 param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar5 = param_4;
  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar3 = _rtw_zmalloc(0x29);
    if (iVar3 == 0) {
      _rtw_mfree(iVar2,0x28);
      uVar1 = 0;
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 7;
      *(int *)(iVar2 + 8) = iVar3;
      *(undefined4 *)(iVar2 + 0xc) = 0x29;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      _rtw_memcpy(iVar3,param_2,6,0,uVar5);
      *(byte *)(iVar3 + 6) = param_3;
      *(undefined1 *)(iVar3 + 7) = param_5;
      if ((param_3 & 0x10) == 0) {
        uVar4 = 0x10;
      }
      else {
        uVar4 = 0x20;
      }
      _rtw_memcpy(iVar3 + 8,param_4,uVar4,param_5,uVar5);
      *(undefined1 *)(iVar3 + 0x28) = param_6;
      uVar1 = rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
    }
  }
  return uVar1;
}
