// 功能：实现 _halrf_tssi_anapar_8733b：处理相关业务逻辑；调用 printk、odm_get_rf_reg、odm_set_bb_reg，使用字符串 "%s%sRTW: [RF] [RF][TSSI] ======>%s "，根据条件分支处理，读写参数对象字段。
// 名称：_halrf_tssi_anapar_8733b
// 地址：0x105a6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_anapar_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined *puVar2;

  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_tssi_anapar_8733b",param_4);
  }
  iVar1 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    puVar2 = &_LC25;
    if (-1 < iVar1 << 0xf) {
      puVar2 = &_LC24;
    }
    printk("%s%sRTW: [RF] [RF]==>tssi in band %s\n",&_LC2,&_LC2,puVar2,param_4);
  }
  odm_set_bb_reg(param_1,0x1860,0x40000000,0);
  if (iVar1 << 0xf < 0) {
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x700b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x701f0048);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x702f0048);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x703f0048);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x704f0048);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x705f0041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70644041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x707b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x708b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x709b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70ab8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70bb8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70cb8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70db8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70eb8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70fb8041);
  }
  else {
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x700b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x701f0044);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x702f0044);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x703f0044);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x704f0044);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x705f0041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70644041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x707b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x708b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x709b8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70ab8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70bb8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70cb8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70db8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70eb8041);
    odm_set_bb_reg(param_1,0x1830,0xffffffff,0x70fb8041);
  }
  odm_set_bb_reg(param_1,0x1c38,0xffffffff,0xffb5005e);
  odm_set_bb_reg(param_1,0x1d40,8,0);
  odm_set_bb_reg(param_1,0x1e1c,0x80000000,1);
  odm_set_bb_reg(param_1,0x1e1c,0x4000000,1);
  odm_set_bb_reg(param_1,0x1ca4,0x80000000,1);
  odm_set_bb_reg(param_1,0x1e1c,0xf000,0xb);
  return;
}
