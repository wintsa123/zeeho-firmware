// 功能：实现 _dpk_boundary_selection_8821c：处理相关业务逻辑；调用 printk、odm_get_rf_reg、odm_set_rf_reg、odm_write_4byte，使用字符串 "%s%sRTW: [RF] [DPK]Start the DPD boundary sel…"，根据条件分支处理，包含循环遍历。
// 名称：_dpk_boundary_selection_8821c
// 地址：0xffec2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _dpk_boundary_selection_8821c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint local_34;
  int local_30;

  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [DPK]Start the DPD boundary selection\n",&_LC9,&_LC9);
  }
  uVar1 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
  uVar3 = 0x2001f;
  local_30 = 0;
  bVar4 = 1;
  local_34 = 0;
  do {
    odm_set_rf_reg(param_1,0,0,0xfffff,uVar3);
    if (*(char *)(param_1 + 0x3b24) == '\0') {
      uVar2 = odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
      uVar2 = (uVar2 & 0xff) >> 5;
      odm_get_rf_reg(param_1,param_2,0x56,0xfffff);
    }
    else {
      uVar2 = odm_get_rf_reg(param_1,param_2,0x78,0xfffff);
      uVar2 = (uVar2 & 0x1ffff) >> 0xe;
      odm_get_rf_reg(param_1,param_2,0x5c,0xfffff);
    }
    if ((uVar3 & 0xff) == 0x1f) {
      local_30 = 0x1f;
      local_34 = uVar2;
    }
    else if (uVar2 < local_34) {
      local_30 = local_30 + (uVar3 - 0x20000 << (uint)(byte)(bVar4 * '\x05'));
      bVar4 = bVar4 + 1;
      local_34 = uVar2;
    }
  } while ((bVar4 < 4) && (uVar3 = uVar3 - 1, uVar3 != 0x20000));
  odm_set_rf_reg(param_1,0,0,0xfffff,uVar1);
  odm_write_4byte(param_1,0x1bbc,local_30);
  return;
}
