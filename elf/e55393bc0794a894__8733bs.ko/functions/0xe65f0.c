// 功能：实现 phydm_ifs_clm_get_result：查询、读取或获取所需数据；调用 printk、odm_get_bb_reg、odm_convert_to_le32、odm_move_memory、phydm_ifs_clm_racing_release，使用字符串 "%s%sRTW: [PHYDM] [%s]===> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_ifs_clm_get_result
// 地址：0xe65f0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ifs_clm_get_result(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] [%s]===>\n",&_LC3,&_LC3,"phydm_ifs_clm_get_result");
  }
  local_2c[0] = odm_get_bb_reg(param_1,0x2e60,0xffffffff);
  *(short *)(param_1 + 0x61ea) = (short)local_2c[0];
  *(short *)(param_1 + 0x61ec) = (short)((uint)local_2c[0] >> 0x10);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e64,0xffffffff);
  *(short *)(param_1 + 0x61ee) = (short)local_2c[0];
  *(short *)(param_1 + 0x61f0) = (short)((uint)local_2c[0] >> 0x10);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e68,0xffffffff);
  *(short *)(param_1 + 0x61f2) = (short)local_2c[0];
  *(short *)(param_1 + 0x61f4) = (short)((uint)local_2c[0] >> 0x10);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e6c,0xffffffff);
  *(short *)(param_1 + 0x61fa) = (short)local_2c[0];
  local_2c[0] = odm_get_bb_reg(param_1,0x2e70,0xffffffff);
  local_2c[0] = odm_convert_to_le32();
  odm_move_memory(param_1,param_1 + 0x61f6,local_2c,4);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e74,0xffffffff);
  *(short *)(param_1 + 0x61fc) = (short)local_2c[0];
  *(short *)(param_1 + 0x61fe) = (short)((uint)local_2c[0] >> 0x10);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e78,0xffffffff);
  *(short *)(param_1 + 0x6200) = (short)local_2c[0];
  *(short *)(param_1 + 0x6202) = (short)((uint)local_2c[0] >> 0x10);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e7c,0xffffffff);
  *(short *)(param_1 + 0x6204) = (short)local_2c[0];
  *(short *)(param_1 + 0x6206) = (short)((uint)local_2c[0] >> 0x10);
  local_2c[0] = odm_get_bb_reg(param_1,0x2e80,0xffffffff);
  *(short *)(param_1 + 0x6208) = (short)local_2c[0];
  *(short *)(param_1 + 0x620a) = (short)((uint)local_2c[0] >> 0x10);
  if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = (uint)*(ushort *)(param_1 + 0x61ec);
    printk("%s%sRTW: [PHYDM] ECLM_Rpt[%d]: \nTx = %d, EDCCA_exclude_CCA = %d \n",&_LC3,&_LC3,
           *(undefined1 *)(param_1 + 0x61e9),*(undefined2 *)(param_1 + 0x61ea),uVar1);
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [FA_cnt] {CCK, OFDM} = {%d, %d}\n",&_LC3,&_LC3,
             *(undefined2 *)(param_1 + 0x61f2),*(undefined2 *)(param_1 + 0x61ee),uVar1);
      if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
        uVar2 = (uint)*(ushort *)(param_1 + 0x61f0);
        printk("%s%sRTW: [PHYDM] [CCA_exclude_FA_cnt] {CCK, OFDM} = {%d, %d}\n",&_LC3,&_LC3,
               *(undefined2 *)(param_1 + 0x61f4),uVar2,uVar1);
        if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] CCATotal = %d\n",&_LC3,&_LC3,*(undefined2 *)(param_1 + 0x61fa),
                 uVar2,uVar1);
          if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Time:[his, avg, avg_cca]\n",&_LC3,&_LC3,rtw_drv_log_level,uVar2
                   ,uVar1);
          }
        }
      }
    }
  }
  iVar3 = 0;
  iVar4 = param_1;
  do {
    if (((*(uint *)(param_1 + 0x28) & 0x8000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] T%d:[%d, %d, %d]\n",&_LC3,&_LC3,iVar3 + 1,
             *(undefined1 *)(param_1 + 0x61f6 + iVar3),*(undefined2 *)(iVar4 + 0x61fc),
             *(undefined2 *)(iVar4 + 0x6204));
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 2;
  } while (iVar3 != 4);
  phydm_ifs_clm_racing_release(param_1);
  return;
}
