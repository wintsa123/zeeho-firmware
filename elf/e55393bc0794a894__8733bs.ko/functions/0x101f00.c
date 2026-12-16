// 功能：实现 _iqk_backup_mac_bb_8733b：处理相关业务逻辑；调用 odm_read_4byte、printk，使用字符串 "%s%sRTW: [RF] [IQK]BackupMacBB Success!!!! "，根据条件分支处理，包含循环遍历。
// 名称：_iqk_backup_mac_bb_8733b
// 地址：0x101f00
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_backup_mac_bb_8733b
               (int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  uVar1 = odm_read_4byte(param_1,*param_4,param_3,param_4,param_4);
  *param_2 = uVar1;
  puVar2 = (undefined4 *)(param_5 + -4);
  puVar3 = (undefined4 *)(param_3 + -4);
  do {
    puVar2 = puVar2 + 1;
    uVar1 = odm_read_4byte(param_1,*puVar2);
    puVar3 = puVar3 + 1;
    *puVar3 = uVar1;
  } while (puVar2 != (undefined4 *)(param_5 + 0x28));
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]BackupMacBB Success!!!!\n",&_LC7,&_LC7);
  }
  return;
}
