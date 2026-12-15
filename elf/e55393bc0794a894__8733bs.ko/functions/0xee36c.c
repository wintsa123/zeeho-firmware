// 功能：实现 phydm_api_set_txagc：设置、写入或发送数据；调用 config_phydm_read_txagc_8733b、config_phydm_read_txagc_diff_8733b、phydm_write_txagc_1byte_8733b、printk，使用字符串 "%s%sRTW: [PHYDM] %s: path-%d rate_idx=%x base…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_api_set_txagc
// 地址：0xee36c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_api_set_txagc(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    uVar5 = 0;
  }
  else {
    if (param_4 < 4) {
      uVar5 = 0xb;
    }
    else {
      uVar5 = 0xc;
    }
    iVar1 = config_phydm_read_txagc_8733b(param_1,param_3,param_4,uVar5);
    iVar2 = config_phydm_read_txagc_diff_8733b(param_1,param_4);
    uVar4 = iVar1 - iVar2 & 0x7f;
    uVar3 = param_2 & 0x7f;
    if (uVar3 < uVar4) {
      if (0x3f < uVar4 - uVar3) {
        return 0;
      }
    }
    else if (0x3f < uVar3 - uVar4) {
      return 0;
    }
    if (param_2 < 0x80) {
      iVar1 = (int)(char)((char)param_2 - (char)uVar4);
      uVar5 = phydm_write_txagc_1byte_8733b(param_1,iVar1,param_4);
      if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] %s: path-%d rate_idx=%x base=0x%x new_diff=0x%x\n",&_LC6,&_LC6,
               "phydm_api_set_txagc",param_3,param_4,uVar4,iVar1);
      }
    }
    else {
      uVar5 = 0;
    }
  }
  return uVar5;
}
