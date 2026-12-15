// 功能：实现 _dpk_information_8733b：处理相关业务逻辑；调用 odm_get_bb_reg、odm_get_rf_reg、printk，使用字符串 "%s%sRTW: [RF] [DPK] Drv cut vision = 0x14, up…"，根据条件分支处理，读写参数对象字段。
// 名称：_dpk_information_8733b
// 地址：0x108174
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _dpk_information_8733b(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;

  iVar2 = odm_get_bb_reg(param_1,0x4318,0x10000000);
  *(bool *)(param_1 + 0x5dcf) = iVar2 != 0;
  uVar1 = odm_get_bb_reg(param_1,0x1884,0x100000);
  *(undefined1 *)(param_1 + 0x5e0d) = uVar1;
  uVar3 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  *(byte *)(param_1 + 0x5df5) = (byte)(uVar3 >> 0x10) & 1;
  *(char *)(param_1 + 0x5df4) = (char)uVar3;
  *(char *)(param_1 + 0x5df6) = (char)((uVar3 & 0x7ff) >> 10);
  if (((((*(uint *)(param_1 + 0x27c8) & 8) != 0) && (3 < rtw_drv_log_level)) &&
      (printk("%s%sRTW: [RF] [DPK] Drv cut vision = 0x14, update time 20220127\n",&_LC11,&_LC11),
      (*(uint *)(param_1 + 0x27c8) & 8) != 0)) &&
     (((3 < rtw_drv_log_level &&
       (printk("%s%sRTW: [RF] [DPK] RFE TYPE = 0x%x\n",&_LC11,&_LC11,*(undefined1 *)(param_1 + 0x65)
              ), (*(uint *)(param_1 + 0x27c8) & 8) != 0)) && (3 < rtw_drv_log_level)))) {
    puVar6 = &_LC5;
    puVar5 = &_LC7;
    if (*(char *)(param_1 + 0x5df5) != '\0') {
      puVar5 = &_LC8;
    }
    puVar4 = &_LC10;
    if (*(char *)(param_1 + 0x5df6) == '\x01') {
      puVar4 = &_LC9;
    }
    if (*(char *)(param_1 + 0x5dcf) == '\0') {
      puVar6 = &_LC6;
    }
    printk("%s%sRTW: [RF] [DPK] TSSI mode %s , Path/ Band/ CH/ BW = S%d / %s / %d / %s\n",&_LC11,
           &_LC11,puVar6,*(undefined1 *)(param_1 + 0x5e0d),puVar5,*(undefined1 *)(param_1 + 0x5df4),
           puVar4);
  }
  return;
}
