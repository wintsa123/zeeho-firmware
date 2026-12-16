// 功能：实现 phydm_pause_dm_by_asso_pkt：处理相关业务逻辑；调用 printk、phydm_pause_func、odm_write_dig，使用字符串 "Pause"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_pause_dm_by_asso_pkt
// 地址：0xd1cf0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_pause_dm_by_asso_pkt(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14 [2];

  local_14[0] = param_3 + 10;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    if (param_2 == 1) {
      pcVar1 = "Pause";
    }
    else {
      pcVar1 = "Resume";
      if (param_2 != 3) {
        pcVar1 = "Pause no_set";
      }
    }
    printk("%s%sRTW: [PHYDM] [%s][%s] rssi=%d\n",&_LC0,&_LC0,"phydm_pause_dm_by_asso_pkt",pcVar1,
           param_3);
  }
  if (param_2 == 3) {
    phydm_pause_func(param_1,0,3,1,1,local_14);
    phydm_pause_func(param_1,0xd,3,1,2,&local_1c);
  }
  else {
    odm_write_dig(param_1,local_14[0] & 0xff);
    phydm_pause_func(param_1,0,1,1,1,local_14);
    local_1c = 0xff;
    local_18 = 0xff;
    phydm_pause_func(param_1,0xd,1,1,2,&local_1c);
  }
  return;
}
