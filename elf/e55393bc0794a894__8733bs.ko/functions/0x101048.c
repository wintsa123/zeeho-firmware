// 功能：实现 halrf_spur_cancellation_5G_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg、odm_get_bb_reg、tone_idx，使用字符串 "%s%sRTW: [RF] [RF]spur NBI/CSI start!!!!!!! "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_spur_cancellation_5G_8733b
// 地址：0x101048
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_spur_cancellation_5G_8733b(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_18 [3];

  bVar1 = **(byte **)(param_1 + 0x1118);
  local_18[0] = 0x70;
  local_18[1] = 0x10;
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]spur NBI/CSI start!!!!!!!\n",&_LC6,&_LC6);
  }
  uVar3 = local_18[bVar1];
  odm_set_bb_reg(param_1,0x1944,0x1ff000,uVar3);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    uVar2 = odm_get_bb_reg(param_1,0x1944,0x1ff000);
    printk("%s%sRTW: [RF] [RF][NBI]tone_idx(1944) = 0x%x\n",&_LC6,&_LC6,uVar2);
  }
  odm_set_bb_reg(param_1,0x818,0x800,0);
  odm_set_bb_reg(param_1,0x818,0x800,1);
  odm_set_bb_reg(param_1,0x1940,0x80000000,0);
  odm_set_bb_reg(param_1,0x1940,0x80000000,1);
  odm_set_bb_reg(param_1,0x1ce8,0x10000000,0);
  odm_set_bb_reg(param_1,0x1ce8,0x10000000,1);
  odm_set_bb_reg(param_1,0xdb4,0xfe,uVar3);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    uVar3 = odm_get_bb_reg(param_1,0xdb4,0xfe);
    printk("%s%sRTW: [RF] [RF][CSI]tone_idx(db4) = 0x%x\n",&_LC6,&_LC6,uVar3);
  }
  odm_set_bb_reg(param_1,0xdb0,0xffffffff,0x33221100);
  odm_set_bb_reg(param_1,0xdb4,1);
  return;
}
