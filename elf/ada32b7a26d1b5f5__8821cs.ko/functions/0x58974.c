// 功能：实现 rtw_monitor_xmit_entry：处理相关业务逻辑；调用 rtw_mstat_update、_rtw_open_pktfile、_rtw_pktfile_read、alloc_mgtxmitframe、rtw_udelay_os，使用字符串 "%s%sRTW: radiotap len (should be 14): %d "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_monitor_xmit_entry
// 地址：0x58974
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_monitor_xmit_entry(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [24];
  char local_28 [2];
  ushort local_26;

  iVar3 = *(int *)(param_2 + 0x480);
  iVar4 = *(int *)(param_1 + 0x54);
  rtw_mstat_update(2,0,*(undefined4 *)(param_1 + 0xac));
  if (7 < *(uint *)(param_1 + 0x54)) {
    _rtw_open_pktfile(param_1,auStack_40);
    _rtw_pktfile_read(auStack_40,local_28,8);
    if ((local_28[0] == '\0') && ((uint)local_26 <= *(uint *)(param_1 + 0x54))) {
      if (local_26 == 0xc) {
        _rtw_pktfile_read(auStack_40,auStack_60,4);
        iVar4 = iVar4 + -0xc;
        iVar2 = alloc_mgtxmitframe(iVar3 + 0x1098);
        if (iVar2 == 0) {
          rtw_udelay_os(500);
        }
        else {
          _rtw_memset(*(undefined4 *)(iVar2 + 0xd8),0,0x70);
          iVar5 = *(int *)(iVar2 + 0xd8);
          _rtw_pktfile_read(auStack_40,iVar5 + 0x30,iVar4);
          if ((*(ushort *)(iVar5 + 0x30) & 0xc) == 8) {
            update_monitor_frame_attrib(iVar3,iVar2 + 8);
            if (((((*(char *)(iVar5 + 0x40) == -1) && (*(char *)(iVar5 + 0x41) == -1)) &&
                 (*(char *)(iVar5 + 0x42) == -1)) &&
                (((*(char *)(iVar5 + 0x43) == -1 && (*(char *)(iVar5 + 0x44) == -1)) &&
                 (*(char *)(iVar5 + 0x45) == -1)))) ||
               (((*(char *)(iVar5 + 0x34) == -1 && (*(char *)(iVar5 + 0x35) == -1)) &&
                ((*(char *)(iVar5 + 0x36) == -1 &&
                 (((*(char *)(iVar5 + 0x37) == -1 && (*(char *)(iVar5 + 0x38) == -1)) &&
                  (*(char *)(iVar5 + 0x39) == -1)))))))) {
              *(undefined1 *)(iVar2 + 0x74) = 0x30;
            }
          }
          else {
            update_mgntframe_attrib(iVar3,iVar2 + 8);
          }
          *(undefined1 *)(iVar2 + 0x76) = 0;
          *(int *)(iVar2 + 0x18) = iVar4;
          uVar1 = *(ushort *)(iVar5 + 0x46) >> 4;
          *(ushort *)(iVar2 + 0xe) = uVar1;
          *(ushort *)(iVar3 + 0x70c) = uVar1 + 1;
          *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(iVar2 + 0x18);
          dump_mgntframe(iVar3,iVar2);
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: radiotap len (should be 14): %d\n",&_LC1,&_LC1);
      }
    }
  }
  dbg_rtw_skb_free(param_1,2,"rtw_monitor_xmit_entry",0x1354);
  return 0;
}
