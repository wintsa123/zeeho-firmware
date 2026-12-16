// 功能：实现 phydm_cmn_sta_info_update：设置、写入或发送数据；调用 printk，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s invalid sta_inf…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_cmn_sta_info_update
// 地址：0xd0526
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_cmn_sta_info_update(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort *puVar2;

  puVar2 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 1) == 0)) {
    if (((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [Warning] %s invalid sta_info\n",&_LC0,&_LC0,
             "phydm_cmn_sta_info_update",param_4);
    }
  }
  else {
    if (((((*(uint *)(param_1 + 0x28) & 2) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_cmn_sta_info_update",param_4),
        (*(uint *)(param_1 + 0x28) & 2) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] MACID=%d\n",&_LC0,&_LC0,(char)puVar2[4],param_4);
    }
    if ((uint)puVar2[0x25] * 2 < (uint)puVar2[0x24]) {
      *(byte *)(puVar2 + 0x15) = (byte)puVar2[0x15] & 0x3f;
    }
    else {
      if ((uint)puVar2[0x24] * 2 < (uint)puVar2[0x25]) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\x02';
      }
      *(byte *)(puVar2 + 0x15) = (byte)puVar2[0x15] & 0x3f | cVar1 << 6;
    }
    *(byte *)((int)puVar2 + 0x2b) =
         *(byte *)((int)puVar2 + 0x2b) & 0xfe | *(byte *)(param_1 + 0x12b5) & 1;
  }
  return;
}
