// 功能：实现 pre_recv_entry：查询、读取或获取所需数据；调用 rtw_mp_mode_check、rtw_get_iface_by_macddr、_rtw_memcmp、printk、rtw_free_recvframe，使用字符串 "%s%sRTW: %s [WARN] Cannot find appropriate ad…"，根据条件分支处理，读写参数对象字段。
// 名称：pre_recv_entry
// 地址：0x4d632
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pre_recv_entry(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;

  puVar4 = *(ushort **)(param_1 + 0xac);
  uVar1 = puVar4[2];
  iVar5 = *(int *)(param_1 + 0xc);
  iVar2 = rtw_mp_mode_check(iVar5);
  if (iVar2 == 0) {
    if ((uVar1 & 1) == 0) {
      iVar2 = rtw_get_iface_by_macddr(iVar5,puVar4 + 2);
      if ((iVar2 == 0) && (iVar2 = _rtw_memcmp(puVar4 + 2,iVar5 + 0x47c0,6), iVar2 == 0)) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s [WARN] Cannot find appropriate adapter - mac_addr : %02x:%02x:%02x:%02x:%02x:%02x\n"
                 ,&_LC0,&_LC0,"pre_recv_entry",(char)puVar4[2],*(undefined1 *)((int)puVar4 + 5),
                 (char)puVar4[3],*(undefined1 *)((int)puVar4 + 7),(char)puVar4[4],
                 *(undefined1 *)((int)puVar4 + 9));
        }
        rtw_free_recvframe(param_1,*(int *)(param_1 + 0xc) + 0x1234);
        return 1;
      }
    }
    else if (((*puVar4 & 0xc) == 8) &&
            (iVar2 = adapter_allow_bmc_data_rx(*(undefined4 *)(param_1 + 0xc)), iVar2 == 0)) {
      rtw_free_recvframe(param_1,*(int *)(param_1 + 0xc) + 0x1234);
      return 1;
    }
  }
  if (param_2 != 0) {
    rx_query_phy_status(param_1,param_2);
  }
  uVar3 = rtw_recv_entry(param_1);
  return uVar3;
}
