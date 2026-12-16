// 功能：实现 phydm_get_rate_from_rssi_lv：查询、读取或获取所需数据；调用 printk，使用字符串 "[Warning] %s: invalid STA "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_rate_from_rssi_lv
// 地址：0xd6e08
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte phydm_get_rate_from_rssi_lv(int param_1,int param_2)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;

  puVar2 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 1) == 0)) {
    printk("[Warning] %s: invalid STA\n","phydm_get_rate_from_rssi_lv");
    bVar1 = 0;
  }
  else {
    uVar3 = *(uint *)(puVar2 + 0x28);
    bVar1 = *(byte *)((int)puVar2 + 0x29);
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]macid=%d, wireless_set=0x%x, rssi_lv=%d\n",&_LC8,&_LC8,
             "phydm_get_rate_from_rssi_lv",(char)puVar2[4],uVar3,bVar1);
    }
    if (bVar1 < 2) {
      bVar1 = 0;
    }
    else {
      bVar1 = bVar1 - 1;
    }
    if ((uVar3 & 8) == 0) {
      if ((uVar3 & 4) == 0) {
        if ((uVar3 & 2) == 0) {
          if (2 < bVar1) {
            bVar1 = 3;
          }
        }
        else {
          bVar1 = bVar1 + 4;
        }
      }
      else {
        bVar1 = bVar1 + 0xc;
      }
    }
    else {
      bVar1 = bVar1 + 0x2c;
    }
  }
  return bVar1;
}
