// 功能：实现 halrf_spur_cancellation_2G_8733b：处理相关业务逻辑；调用 memcpy、printk、odm_set_bb_reg、odm_get_bb_reg、tone_idx，使用字符串 "%s%sRTW: [RF] [RF]spur NBI/CSI start!!!!!!! "，根据条件分支处理，读写参数对象字段。
// 名称：halrf_spur_cancellation_2G_8733b
// 地址：0x100bce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_spur_cancellation_2G_8733b(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 auStack_84 [29];

  bVar1 = **(byte **)(param_1 + 0x111c);
  bVar2 = **(byte **)(param_1 + 0x1118);
  memcpy(auStack_84 + 1,&_LANCHOR0,0x70);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]spur NBI/CSI start!!!!!!!\n",&_LC6,&_LC6);
  }
  uVar4 = auStack_84[(uint)bVar2 * 0xe + (uint)bVar1];
  odm_set_bb_reg(param_1,0x1944,0x1ff000,uVar4);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    uVar3 = odm_get_bb_reg(param_1,0x1944,0x1ff000);
    printk("%s%sRTW: [RF] [RF][NBI]tone_idx(1944) = 0x%x\n",&_LC6,&_LC6,uVar3);
  }
  odm_set_bb_reg(param_1,0x818,0x800,0);
  odm_set_bb_reg(param_1,0x818,0x800,1);
  odm_set_bb_reg(param_1,0x1940,0x80000000,0);
  odm_set_bb_reg(param_1,0x1940,0x80000000,1);
  odm_set_bb_reg(param_1,0x1ce8,0x10000000,0);
  odm_set_bb_reg(param_1,0x1ce8,0x10000000,1);
  odm_set_bb_reg(param_1,0xdb4,0xfe,uVar4);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    uVar4 = odm_get_bb_reg(param_1,0xdb4,0xfe);
    printk("%s%sRTW: [RF] [RF][CSI]tone_idx(db4) = 0x%x\n",&_LC6,&_LC6,uVar4);
  }
  odm_set_bb_reg(param_1,0xdb0,0xffffffff,0x33221100);
  odm_set_bb_reg(param_1,0xdb4,1);
  return;
}
