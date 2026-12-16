// 功能：实现 phydm_ra_h2c：处理相关业务逻辑；调用 printk、odm_fill_h2c_cmd，使用字符串 "%s%sRTW: [PHYDM] [Warning] %s invalid sta_inf…"，根据条件分支处理，读写参数对象字段。
// 名称：phydm_ra_h2c
// 地址：0xd71e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_ra_h2c(int param_1,int param_2,uint param_3,undefined4 param_4,byte param_5,byte param_6,
                 uint param_7)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined2 local_1f;
  undefined4 local_1d;
  undefined1 local_19;

  puVar2 = *(ushort **)(param_1 + (param_2 + 0x4b0) * 4);
  local_1f = 0;
  local_1d = 0;
  local_19 = 0;
  if ((puVar2 == (ushort *)0x0) || ((*puVar2 & 1) == 0)) {
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [Warning] %s invalid sta_info\n",&_LC8,&_LC8,"phydm_ra_h2c");
    }
  }
  else {
    if (((((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) &&
        (printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC8,&_LC8,"phydm_ra_h2c"),
        (*(uint *)(param_1 + 0x28) & 0x200) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] MACID=%d\n",&_LC8,&_LC8,(char)puVar2[4]);
    }
    uVar1 = (uint)(byte)puVar2[0x14];
    if ((*(uint *)(param_1 + 0x50) & 0xc2080) != 0) {
      if (uVar1 == 0x12) {
        uVar1 = 0xb;
      }
      else if (uVar1 == 0x10) {
        uVar1 = 0xc;
      }
    }
    uVar3 = (param_6 & 3) << 5 | (((byte)puVar2[0x15] & 3) >> 1) << 7 | uVar1 & 0x1f;
    local_1f = CONCAT11((char)uVar3,(char)puVar2[4]);
    uVar1 = (byte)puVar2[0x26] & 0xc;
    if (((byte)puVar2[0x26] & 0xc) != 0) {
      uVar1 = 4;
    }
    uVar1 = (uint)(byte)puVar2[0x18] | uVar1 | (param_3 & 1) << 7 | (param_5 & 1) << 3 |
            (((byte)puVar2[0x15] & 0xf) >> 2) << 4 | 0x40;
    local_1d = CONCAT13((char)((param_7 & 0xffffff) >> 0x10),
                        CONCAT12((char)((param_7 & 0xffff) >> 8),CONCAT11((char)param_7,(char)uVar1)
                                ));
    local_19 = (undefined1)(param_7 >> 0x18);
    if (((*(uint *)(param_1 + 0x28) & 0x200) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] PHYDM h2c[0x40]=0x%x %x %x %x %x %x %x\n",&_LC8,&_LC8,param_7 >> 0x18
             ,(param_7 & 0xffffff) >> 0x10,(param_7 & 0xffff) >> 8,param_7 & 0xff,uVar1,uVar3,
             (char)puVar2[4]);
    }
    odm_fill_h2c_cmd(param_1,0x40,7,&local_1f);
  }
  return;
}
