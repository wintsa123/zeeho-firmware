// 功能：实现 phydm_clm_mntr_set：设置、写入或发送数据；调用 phydm_clm_racing_ctrl、phydm_clm_setting、printk，使用字符串 "%s%sRTW: [PHYDM] [WARNING] Wrong LV=%d "，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clm_mntr_set
// 地址：0xe3f62
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_clm_mntr_set(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  short sVar3;

  if (*(short *)(param_2 + 2) == 0) {
    uVar1 = 0;
  }
  else if ((uint)param_2[1] < 5) {
    iVar2 = phydm_clm_racing_ctrl();
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (*(ushort *)(param_2 + 2) < 0x106) {
        sVar3 = *(ushort *)(param_2 + 2) * 0xfa;
      }
      else {
        sVar3 = -1;
      }
      *(undefined4 *)(param_1 + 0x3f4c) = *param_2;
      phydm_clm_setting(param_1,sVar3);
      uVar1 = 1;
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x8000) == 0) {
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [WARNING] Wrong LV=%d\n",&_LC1,&_LC1,param_2[1],param_4);
    uVar1 = 0;
  }
  return uVar1;
}
