// 功能：实现 phydm_set_cckpd_val：设置、写入或发送数据；调用 phydm_set_cck_pd_lv_type4、phydm_set_cck_pd_lv_type5、printk，使用字符串 "[%s]warning "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_cckpd_val
// 地址：0xea424
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_cckpd_val(int param_1,uint *param_2,int param_3,undefined4 param_4)

{
  char cVar1;

  if (param_3 == 1) {
    if (*param_2 < 5) {
      cVar1 = *(char *)(param_1 + 0x5f18);
      if (cVar1 == '\x04') {
        phydm_set_cck_pd_lv_type4();
      }
      else if (cVar1 == '\x05') {
        phydm_set_cck_pd_lv_type5();
      }
      else {
        printk("[%s]warning\n","phydm_set_cckpd_val",1,cVar1,param_4);
      }
    }
    else {
      printk("[%s] warning! lv=%d\n","phydm_set_cckpd_val",*param_2,param_4,param_4);
    }
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [Error][CCKPD]Need val_len=1\n",&_LC0,&_LC0,rtw_drv_log_level,param_4);
  }
  return;
}
