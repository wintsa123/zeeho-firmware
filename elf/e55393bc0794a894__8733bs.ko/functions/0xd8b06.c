// 功能：实现 phydm_set_edcca_val：设置、写入或发送数据；调用 phydm_set_edcca_threshold、printk，使用字符串 "%s%sRTW: [PHYDM] [Error][adaptivity]Need val_…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_edcca_val
// 地址：0xd8b06
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_edcca_val(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  if (param_3 == 2) {
    phydm_set_edcca_threshold(param_1,(int)param_2[4],(int)*param_2,param_4,param_4);
  }
  else if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [Error][adaptivity]Need val_len = 2\n",&_LC0,&_LC0);
  }
  return;
}
