// 功能：实现 phydm_ifs_clm_set：设置、写入或发送数据；调用 printk、odm_set_bb_reg、unit、period、phydm_ifs_clm_th_update_chk，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ifs_clm_set
// 地址：0xe6c18
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_set(int param_1,undefined4 param_2,uint param_3,int param_4,short param_5)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  local_24 = 0;
  local_20 = 0;
  local_2c = 0;
  local_28 = 0;
  if (((((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_set"),
      (*(uint *)(param_1 + 0x28) & 0x8000) != 0)) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] period=%d, ctrl_unit=%d\n",&_LC3,&_LC3,param_3,param_4);
  }
  if (param_4 != *(int *)(param_1 + 0x61cc)) {
    odm_set_bb_reg(param_1,0x1ee4,0xc0000000,param_4);
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Update IFS_CLM unit ((%d)) -> ((%d))\n",&_LC3,&_LC3,
             *(undefined4 *)(param_1 + 0x61cc),param_4);
    }
    *(int *)(param_1 + 0x61cc) = param_4;
  }
  if (*(ushort *)(param_1 + 0x61d0) != param_3) {
    odm_set_bb_reg(param_1,0x1eec,0xc0000000,param_3 & 3);
    odm_set_bb_reg(param_1,0x1ef0,0xfe000000,(param_3 & 0x1ff) >> 2);
    odm_set_bb_reg(param_1,0x1ef4,0xc0000000,(param_3 & 0x7ff) >> 9);
    odm_set_bb_reg(param_1,0x1ef8,0x3e000000,param_3 >> 0xb);
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Update IFS_CLM period ((%d)) -> ((%d))\n",&_LC3,&_LC3,
             *(undefined2 *)(param_1 + 0x61d0),param_3);
    }
    *(short *)(param_1 + 0x61d0) = (short)param_3;
  }
  iVar1 = phydm_ifs_clm_th_update_chk(param_1,param_2,local_1c,&local_24,&local_2c,(int)param_5);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x61c8) = param_2;
    odm_move_memory(param_1,param_1 + 0x61d2,local_1c,4);
    odm_move_memory(param_1,param_1 + 0x61d6,&local_24,4);
    odm_move_memory(param_1,param_1 + 0x61de,&local_2c,4);
    phydm_ifs_clm_set_th_reg(param_1);
  }
  return;
}
